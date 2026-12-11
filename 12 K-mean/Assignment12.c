#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define K            2      
#define MAX_FISH     500    
#define MAX_ITER     100   
#define EPS          1e-9   
#define MAX_LINE     256

typedef struct {
    double len;   /* 长度 */
    double col;   /* 颜色 */
} Fish;


static int read_csv(const char *path, Fish *fish, int max)
{
    FILE *fp = fopen(path, "r");
    char line[MAX_LINE];
    int n = 0;

    if (fp == NULL) return -1;

    while (n < max && fgets(line, sizeof(line), fp) != NULL) {
        char *p = line;
        double a, b;

        if ((unsigned char)p[0] == 0xEF && (unsigned char)p[1] == 0xBB &&
            (unsigned char)p[2] == 0xBF)
            p += 3;

        if (sscanf(p, "%lf,%lf", &a, &b) == 2) { 
            fish[n].len = a;
            fish[n].col = b;
            n++;
        }
    }
    fclose(fp);
    return n;
}


static double dist2(const Fish *a, const Fish *b)
{
    double dx = a->len - b->len;
    double dy = a->col - b->col;
    return dx * dx + dy * dy;
}

int main(void)
{
    static const char *candidates[] = {
        "fish_data(2)(1).csv", "fish_data.csv", "fish_data(1).csv"
    };
    Fish fish[MAX_FISH];
    Fish center[K], next[K];
    int  label[MAX_FISH];
    int  n = 0, iter = 0, i, k, c;
    int  count[K];      
    int  salmon, seabass;
    FILE *out;

 
    for (i = 0; i < (int)(sizeof(candidates) / sizeof(candidates[0])); i++) {
        n = read_csv(candidates[i], fish, MAX_FISH);
        if (n > 0) break;
    }
    if (n <= 0) {
        printf("Can not open the csv file!\n");
        return 1;
    }
    printf("Read %d fishes from the csv file.\n", n);


    center[0] = fish[0];
    center[1] = fish[1];
    {
        double best = -1.0;
        for (i = 0; i < n; i++) {
            double d = dist2(&fish[0], &fish[i]);
            if (d > best) { best = d; center[1] = fish[i]; }
        }
    }


    do {
        int changed = 0;

        iter++;
        for (i = 0; i < n; i++) {
            int    best_k = 0;
            double best_d = dist2(&fish[i], &center[0]);
            for (k = 1; k < K; k++) {
                double d = dist2(&fish[i], &center[k]);
                if (d < best_d) { best_d = d; best_k = k; }
            }
            label[i] = best_k;
        }


        for (k = 0; k < K; k++) {
            double s_len = 0.0, s_col = 0.0;
            count[k] = 0;
            for (i = 0; i < n; i++) {
                if (label[i] == k) {
                    s_len += fish[i].len;
                    s_col += fish[i].col;
                    count[k]++;
                }
            }
            if (count[k] > 0) {
                next[k].len = s_len / count[k];
                next[k].col = s_col / count[k];
            } else {
                next[k] = center[k];
            }
        }

        printf("第%d次迭代后的中心点坐标为: (%.6f, %.6f) (%.6f, %.6f)\n",
               iter, next[0].len, next[0].col, next[1].len, next[1].col);


        for (k = 0; k < K; k++) {
            if (fabs(next[k].len - center[k].len) > EPS ||
                fabs(next[k].col - center[k].col) > EPS)
                changed = 1;
            center[k] = next[k];
        }
        if (!changed) break;
    } while (iter < MAX_ITER);

    printf("迭代次数为: %d\n", iter);

    salmon = (center[0].len <= center[1].len) ? 0 : 1;
    seabass = 1 - salmon;
    printf("鲑鱼(salmon)的数量为: %d\n", count[salmon]);
    printf("鲈鱼(seabass)的数量为: %d\n", count[seabass]);
    printf("鲑鱼中心点: (%.6f, %.6f)\n", center[salmon].len, center[salmon].col);
    printf("鲈鱼中心点: (%.6f, %.6f)\n", center[seabass].len, center[seabass].col);


    out = fopen("data_clustered.csv", "wb");
    if (out == NULL) {
        printf("Can not create data_clustered.csv!\n");
        return 1;
    }
    fprintf(out, "长度,颜色,类别\r\n");           
    for (c = 0; c < K; c++) {
        for (i = 0; i < n; i++) {
            int cat = (label[i] == salmon) ? 0 : 1;
            if (cat == c)
                fprintf(out, "%.10g,%.10g,%d\r\n", fish[i].len, fish[i].col, cat);
        }
    }
    fclose(out);
    printf("The result has been saved in data_clustered.csv\n");

    return 0;
}
