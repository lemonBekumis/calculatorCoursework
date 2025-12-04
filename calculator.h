/* Safeguard */
#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <math.h>
#define MAX_HISTORY 10
#define PI 3.1415926535

/* Calculator State Data Structure */
typedef struct{
    char operation[50];
    double result;
}historyEntry;

typedef struct{
    historyEntry entries[MAX_HISTORY];
    int count;
    double memory;
    int memorySet;
}calculator;

/* Initialization */
void initCalculator(calculator *calc);

/* Arithmetic Operations (R1) */
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);

/* Scientific Operations (R2) */
double sine(double angle);
double cosine(double angle);
double tangent(double angle);
double squareRoot(double num);

/* Memory Operations (R3) */
void memoryStore(calculator *calc, double value);
double memoryRecall(calculator *calc);
void memoryClear(calculator *calc);
void addToHistory(calculator *calc, const char *operation, double result);
void showHistory(calculator *calc);

/* History */
void saveHistory(calculator *calc, const char *filename);
void loadHistory(calculator *calc, const char *filename);
#endif