#include "calculator.h"
#include <stdio.h>
#include <math.h>
#include <string.h>

/* Reset Values */
// Avoids garbage values since c don't automatically clean memory
void initCalculator(calculator *calc)
{
    calc -> count = 0;
    calc -> memory = 0;
    calc -> memorySet = 0;
    for(int i = 0; i < MAX_HISTORY; i++)
    {
        strcpy(calc->entries[i].operation, "");
        calc->entries[i].result = 0.0;
    }
}

/* Arithmeatic */
double add(double a, double b)
{
    return a + b;
}
double subtract(double a, double b)
{
    return a - b;
}
double multiply(double a, double b)
{
    return a * b;
}
double divide(double a, double b)
{
    if(b == 0)
        return NAN;
    else
        return a / b;
}

/* Scientific */
//degrees to radian multiply the measure by pi/180
//since c trigonometric functions are in radians, but people usually input degree 
double sine(double angle)
{
    return sin(angle * PI / 180.0); 
}
double cosine(double angle)
{
    return cos(angle * PI/180.0);
}
double tangent(double angle)
{
    return tan(angle * PI/180.0);
}
double squareRoot(double num)
{
    if(num < 0)
        return NAN;
    else
        return sqrt(num);
}

/* Memory Operations */
void memoryStore(calculator *calc, double value)
{
    calc -> memory = value;
    calc -> memorySet = 1;
}
double memoryRecall(calculator *calc)
{
    if(!calc->memorySet)
        return NAN;
    else
        return calc->memory;
}
void memoryClear(calculator *calc)
{
    calc->memory = 0;
    calc->memorySet = 0;
}

/* History & Persistence */
void addToHistory(calculator *calc, const char *operation, double result)
{
    if(calc->count >= MAX_HISTORY)
    {
        for(int i = 0; i < MAX_HISTORY - 1; i++)
        {
            calc->entries[i] = calc->entries[i+1];
        }
        strcpy(calc->entries[MAX_HISTORY - 1].operation, operation);
        calc->entries[MAX_HISTORY -1].result = result;
    }
    else
    {
        strcpy(calc->entries[calc->count].operation, operation);
        calc->entries[calc->count].result = result;
        calc->count++;
    }
}
void showHistory(calculator *calc)
{
    printf("\t HISTORY (Last 10 Operations) \t");
    if(calc->count == 0)
    {
        printf("No history available\n");
    }
    else
    {
        for(int i = 0; i < calc->count; i++)
        {
            printf("%d. %s = %.2f\n", i + 1, calc->entries[i].operation, calc->entries[i].result);
        }
    }
    printf("\n");
}

void saveHistory(calculator *calc, const char *filename)
{
    //w searches file, if it doesnt exist, new file created
    //if it exist, it will be overwritten
    FILE *file = fopen(filename, "w");
    if(file == NULL)
        return;
    else{
        fprintf(file, "%d\n", calc->count);
        for(int i = 0; i < calc->count; i++)
        {
            fprintf(file, "%s\n%.10f\n", calc->entries[i].operation, calc->entries[i].result);
        }
    }
    printf("\n");
    fclose(file);
}

void loadHistory(calculator *calc, const char *filename)
{
    FILE *file = fopen(filename, "r");
    if(file == NULL)
        return;
    if(fscanf(file, "%d\n", &calc->count) != 1)
    {
        fclose(file);
        return;
    }
    for(int i = 0; i < calc->count && i < MAX_HISTORY; i++)
    {
        if(fgets(calc->entries[i].operation, 50, file) != NULL){
            calc->entries[i].operation[strcspn(calc->entries[i].operation, "\n")] = 0;
            fscanf(file, "%lf\n", &calc->entries[i].result);
        }
    }
    fclose(file);
    printf("Previous session history loaded.\n");
}