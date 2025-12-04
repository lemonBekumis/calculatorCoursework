/*
    SCC.111
    Calculator Coursework
    Start: 2025-11-18

    References: https://www.w3schools.com/c/c_ref_math.php
*/

// #include <stdio.h>
// #include <math.h>
// #include <stdlib.h>
// #include <string.h>

// #define MAX 10

// /* These are global variables because they are needed in the whole function and code*/
// float memoryValue = 0;
// char history[MAX][50];
// int historyCount = 0;

// /* Add Operation to History */
// int addToHistory(char entry[])
// {
//     if(historyCount < MAX)
//     {
//         strcpy(history[historyCount], entry);
//         historyCount++;
//     }
// }

// /* Arithmetic Calculator Logic */
// float arithmeticCalculator(float a, float b)
// {
//     //Variable Declaration
//     int urChoice;
//     printf("Welcome to Arithmetic Calculator. Choose one of these:\nadd(type 1)\nsubtract(type 2)\nmultiply(type 3)\ndivide(type 4)\nYour choice: ");
//     scanf("%d", &urChoice);

//     switch(urChoice)
//     {
//         case 1:
//             return a + b;
//             break;
//         case 2:
//             return a - b;
//             break;
//         case 3:
//             return a * b;
//             break;
//         case 4:
//             //b in divide logic cannot be 0, 
//             //or the result will be undefined
//             if(b == 0)
//             {
//                 printf("Undefined: cannot divide by 0\n");
//                 return 0;
//             }
//             else
//             {
//                 return a / b;
//             }
//         default:
//             printf("Invalid\n");
//             return 0;
//     }
// }

// /* Scientific Calculator Logic */
// double scientificCalculator(float c)
// {
//     int urChoice;
//     printf("Welcome to Arithmetic Calculator. Choose one of these:\nsine(type 1)\ncosine(type 2)\ntan(type 3)\nsquare root(type 4)\nYour choice: ");
//     scanf("%d", &urChoice);

//     //To use sin, cosine, tan, etc we have to use math.h header
//     switch(urChoice){
//         case 1:
//             return sin(c);
//         case 2:
//             return cos(c);
//         case 3:
//             return tan(c);
//         case 4:
//             //C cannot be negative or it is going to be imaginary number 
//             if(c < 0)
//             {
//                 printf("Undefined: cannot square root negative number");
//                 return 0;
//             } 
//             else
//             {
//                 return sqrt(c);
//             }
//         default:
//             printf("Invalid");
//             return 0;
//     }
// }

// /* Show History */
// void showHistory()
// {
//     printf("\nCalculation History\n");
//     //No history count
//     if(historyCount == 0)
//     {
//         printf("No history\n");
//     }
//     //Iteration loop for history count
//     else
//     {
//         for(int i = 0; i < historyCount; i++)
//         {
//             printf("%d. %s\n", i + 1, history[i]);
//         }
//     }
// }

// int main(){
//     loadHistoryFromFile();
//     int choice;
//     float result;
//     float x, y;
//     char entry[50];
//     //Temp test
//     printf("The Calculator\n1. Arithmetic Calculator\t2. Scientific Calculator\n3. Memory Store\t4. Memory Recall\n5. Memory Clear\t6. Commands & Results History\nChoose one mode: ");
//     scanf("%d", &choice);
//     switch(choice)
//     {
//         loadHistoryFromFile();
//         case 1:
//             printf("Input two number separated by spaces:\n");
//             scanf("%f %f", &x, &y);
//             result = arithmeticCalculator(x, y);
//             printf(entry, "The result is %.2f\n", result);
//             break;
//         case 2:
//             printf("Input a number:\n");
//             scanf("%f", &x);
//             result = scientificCalculator(x);
//             printf("The result is %.2f\n", result);
//             break;
//         case 3:
//             memoryValue = result;
//             printf("Memory store %.2f", memoryValue);
//             break;
//     }
// }