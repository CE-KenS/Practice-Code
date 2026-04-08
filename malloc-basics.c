/*
Date: 04.07.2026
Author: Ken Sutter
Program: malloc-basics
Description: working on memory allocation malloc and free as well as more struct practice 
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct SensorData
{
    int id;
    float voltage;
    int is_active;
}SensorData;

void print_sensor(SensorData s);
SensorData* create_sensors(int len);
void update_status(SensorData *arr, int len);
void increase_all_voltage(SensorData *arr, int len, float amount);
SensorData find_lowest_voltage(SensorData *arr, int len);

int main(void)
{
    int len = 3;
    float amount = 0.5;

    SensorData *sensors = create_sensors(len);
    if(sensors == NULL)
    {
        printf("Memory allocation failed ending program!");
        return 1;
    }

    SensorData *ptr = sensors;

    update_status(sensors, len);

    for(int i = 0; i < len; i++)
    {
        printf("Sensor %d data retrieved:\n", i);
        print_sensor(*ptr);
        printf("\n");
        ptr++;
    }

    ptr = sensors;

    increase_all_voltage(sensors, len, amount);
    update_status(sensors, len);

    for(int i = 0; i < len; i++)
    {
        printf("Sensor %d data retrieved after changes:\n", i);
        print_sensor(*ptr);
        printf("\n");
        ptr++;
    }

    SensorData lowest = find_lowest_voltage(sensors, len);
    printf("Lowest voltage sensor:\n");
    print_sensor(lowest);
    free(sensors);

    return 0;
} 

void print_sensor(SensorData s)
{
    printf("ID: %d\n", s.id);
    printf("Voltage: %.2f\n", s.voltage);
    printf("Is Active: %d\n", s.is_active);   
}

SensorData* create_sensors(int len)
{
    SensorData *sensors = malloc(len * sizeof(SensorData));
    if(sensors == NULL)
    {
        printf("Memory allocation failed ending program!");
        return NULL;
    }

    for(int i = 0; i < len; i++)
    {
    sensors[i].id = i;
    sensors[i].voltage = 11.0 + i * 0.5;
    sensors[i].is_active = 1;
    }
    return sensors;
}

void update_status(SensorData *arr, int len)
 {
    SensorData *ptr = arr;
    
    for(int i = 0; i < len; ++i)
    {
        if(ptr->voltage < 11.5)
        {
            ptr->is_active = 0;
        }
        else
        {
            ptr->is_active = 1;
        }
        ptr++;
    }
 }   

 void increase_all_voltage(SensorData *arr, int len, float amount)
 {
    SensorData *ptr = arr;

    for(int i = 0; i < len; ++i)
    {
        ptr->voltage = ptr->voltage + amount;
        ptr++;
    }

 }

 SensorData find_lowest_voltage(SensorData *arr, int len)
 {
    SensorData *ptr = arr;
    SensorData lowest = *ptr;

    for(int i = 0; i < len; ++i)
    {
        if(ptr->voltage < lowest.voltage) 
        {
            lowest = *ptr;
        }

        ptr++;
    }
    return lowest;
 }