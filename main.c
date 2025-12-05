/*
    SCC.111
    Calculator Coursework
    Start: 2025-11-18

    References: https://www.w3schools.com/c/c_ref_math.php
*/

#include "calculator.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void printMenu()
{
    printf("\n======ADVANCED CALCULATOR======\n");
    printf("Arithmetic: 1.Addition 2.Subtraction 3.Multiplication 4.Division\n");
    printf("Scientific: 5.Sin 6.Cos 7.Tan 8.Sqrt\n");
    printf("Memory: 9.Memory Store 10.Memory Recall 11.Memory Clear\n");
    printf("Check: 12.History 0.Exit\n");
}

void clearInputBuffer()
{
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}

int main()
{
    calculator calc;
    initCalculator(&calc);
    loadHistory(&calc, "calculatorHistory.txt");
    int choice;
    double num1, num2, result;
    char operation[50];
    while(1){
        printMenu();
        if(scanf("%d", &choice) != 1)
        {
            printf("Error: Invalid input. \n");
            clearInputBuffer();
            continue;
        }
        else if(choice == 0)
        {
            saveHistory(&calc, "calculatorHistory.txt");
            printf("Session saved. Goodbye!\n");
            break;
        }
        /* Input Handling Logic */
        //Arithmetic
        if(choice >=1 && choice <=4)
        {
            printf("Enter two numbers: ");
            scanf("%lf %lf", &num1, &num2);
            if(choice == 1)
            {
                result = add(num1, num2);
                sprintf(operation, "%.2f + %.2f", num1, num2);
            }
            else if(choice == 2)
            {
                result = subtract(num1, num2);
                sprintf(operation, "%.2f - %.2f", num1, num2);
            }
            else if(choice == 3)
            {
                result = multiply(num1, num2);
                sprintf(operation, "%.2f * %.2f", num1, num2);
            }
            else if(choice == 4)
            {
                result = divide(num1, num2);
                sprintf(operation, "%.2f / %.2f", num1, num2);
            }
        }
        else if(choice >= 5 && choice <= 8)
        {
            printf("Enter number/angle: ");
            scanf("%lf", &num1);
            if(choice == 5){
                result = sine(num1);
                sprintf(operation, "sin(%.2f)", num1);
            }
            else if(choice == 6){
                result = cosine(num1);
                sprintf(operation, "cos(%.2f)", num1);
            }
            else if(choice == 7){
                result = tangent(num1);
                sprintf(operation, "tan (%.2f)", num1);
            }
            else if(choice == 8){
                result = squareRoot(num1);
                sprintf(operation, "sqrt(%.2f)", num1);
            }
        }
        else if(choice == 9)
        {
            printf("Enter value to store: ");
            scanf("%lf", &num1);
            memoryStore(&calc, num1);
            printf("Stored.\n");
        }
        else if(choice == 10)
        {
            result = memoryRecall(&calc);
            if(isnan(result))
                printf("Memory empty.\n");
            else
                printf("Memory: %.2f\n", result);
            continue;
        }
        else if(choice == 11)
        {
            memoryClear(&calc);
            printf("Memory cleared.\n");
            continue;
        }
        else if(choice == 12)
        {
            showHistory(&calc);
            continue;
        }
        else{
            printf("Unknown option.\n");
            continue;
        }
        

        /* Result & History Display */
        if(isnan(result))
        {
            printf("Undefined(e.g. division by 0 or negative square root)\n");
        }
        else
        {
            printf("Result: %.2f\n", result);
            addToHistory(&calc, operation, result);
        }
    }
    return 0;
}