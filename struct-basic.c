/*
Date: 04.06.2026
Author: Ken Sutter
Program: basic-struct
Description: Prcticing struct coding and mechanics with embedded theames like sensors
*/

#include <stdio.h>

typedef struct SensorData
{
    int id;
    float temperature;
    float voltage;
    int is_active;
} SensorData;

void print_sensor(SensorData s);
void increase_temp(SensorData *s, float amount);
SensorData find_hottest(SensorData *arr, int len);
float average_temp_ptr(SensorData *arr, int len);
void check_status(SensorData *s);
void normalize_temperatures(SensorData *arr, int len);

int main (void)
{
    
    SensorData sensor1;
    sensor1.id = 1;
    sensor1.temperature = 36.5;
    sensor1.voltage = 12.2;
    sensor1.is_active = 1;
    
    printf("Initial Struct and values:\n");
    print_sensor(sensor1);

    increase_temp(&sensor1, 5.5);
    printf("\nAfter temperature change function:\n");
    print_sensor(sensor1);

    SensorData sensors[3];
    sensors[0].id = 1;
    sensors[0].temperature = 42.0;
    sensors[0].voltage = 12.2;
    sensors[0].is_active = 1;

    sensors[1].id = 2;
    sensors[1].temperature = 32.9;
    sensors[1].voltage = 11.3;
    sensors[1].is_active = 1;

    sensors[2].id = 3;
    sensors[2].temperature = 38.4;
    sensors[2].voltage = 12.0;
    sensors[2].is_active = 1;

    printf("\nFinding hottest sensor:\n");
    SensorData hottest = find_hottest(sensors, 3);
    print_sensor(hottest);

    printf("\nAverageing sensor temps:\n");
    float average = average_temp_ptr(sensors, 3);
    printf("Average temperature: %.2f\n", average);
    
    printf("\n");
    for(int i = 0; i < 3; i++)
    {
        check_status(&sensors[i]);
        printf("Sensor %d active: %d\n", i, sensors[i].is_active);
    }
    

    printf("\nBefore normalization:\n");

    for (int i = 0; i < 3; i++)
    {
        print_sensor(sensors[i]);
    }

    normalize_temperatures(sensors, 3);

    printf("\nAfter normalization:\n");
    for (int i = 0; i < 3; i++)
    {
        print_sensor(sensors[i]);
    }

    return 0;
}

void print_sensor(SensorData s)
{
    printf("ID: %d\n", s.id);
    printf("Temp: %.2f\n", s.temperature);
    printf("Voltage: %.2f\n", s.voltage);
    printf("Active: %d\n", s.is_active);
}

void increase_temp(SensorData *s, float amount)
{
    s->temperature += amount;
}

SensorData find_hottest(SensorData *arr, int len)
{
    SensorData hottest = arr[0];
    
    for(int i = 0; i < len; i++)
    {
       if (arr[i].temperature > hottest.temperature)
       {
        hottest = arr[i];
       }
    }
    return hottest;
}

float average_temp_ptr(SensorData *arr, int len)
{
    float sum = 0;

    for(int i = 0; i < len; i++)
    {
       sum += arr->temperature;
       arr++;
    }

    float average = sum/len;

    return average;
}

void check_status(SensorData *s)
{
    if( s->voltage < 11.5)
    {
        s->is_active = 0;
    }

    else
    {
        s->is_active = 1;
    }
}

void normalize_temperatures(SensorData *arr, int len)
{
    float max = arr[0].temperature;
   
    for (int i = 1; i < len; i++)
    {
        if (arr[i].temperature > max)

        {
            max = arr[i].temperature;
        }
    }

    for (int i = 0; i < len; i++)
    {
        arr[i].temperature = arr[i].temperature / max;
    }
}