#include<stdio.h>
enum Weekday { Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday };
typedef struct
{
	enum Weekday dayEnum;
	const char* dayName;
    float temperature;
}TemperatureRecord;

void printHighTemperatures(TemperatureRecord records[], int size)
{
	int i;
    for (i = 0; i < size; i++)
    {
        if (records[i].temperature > 30.0f)
        {
            printf("High temperature on %s: %.2f¡æ\n",
                   records[i].dayName,
                   records[i].temperature);
        }
    }
}

int main()
{

TemperatureRecord weekTemps[] = {
    { Monday, "Monday",   28.5f },
    { Tuesday, "Tuesday",  31.3f },
    { Wednesday, "Wednesday", 29.0f },
    { Thursday, "Thursday",  35.2f },
    { Friday, "Friday",    30.5f },
    { Saturday, "Saturday",  25.0f },
    { Sunday, "Sunday",    32.8f },
};
    int len ;
	len= sizeof(weekTemps) / sizeof(weekTemps[0]);
    printHighTemperatures(weekTemps, len);
    return 0;
}
