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
void printMenu(){
    printf("\n======ADVANCED CALCULATOR======\n");
    printf("Arithmetic: 1.Addition 2.Subtraction 3.Multiplication 4.Division\n");
    printf("Scientific: 5.Sin 6.Cos 7.Tan 8.Sqrt\n");
    printf("Memory: 9.Memory Store 10.Memory Recall 11.Memory Clear\n");
    printf("Check: 12.History 0.Exit\n");
}

void clearInputBuffer(){
    int c;
    while((c = getchar() != '\n' && c != EOF));
}

int main(){
    calculator calc;
    initCalculator(&calc);
    loadHistory(&calc, "calculatorHistory.txt");
    int choice
    while(1){
        printf("Invalid input");
    }
}