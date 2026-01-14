/* importing the files that are required */
#include <stdio.h> /*Given to me by lectures and workshops*/
#include "Reading_Steps_File.h"
#include "Reading_Calibration_Files.h"
#include "Turtle.h"

/* Initialising values */
int choice;
int run = 1;
int Wheel_Lines = 0;
extern int Table_Output = 0;
/* creating the struct case for the turtle */
struct Robot turtle = {50, 80, 4096, 90, 0, 0, 0, 0, 0, 0, 0};


/*This function creates a menu for the user to choose what they want the program to do*/
void menu(void) {
    /*Outputs the choices for the user*/
    printf("\nMenu\n");
    printf("1. Read Calibration\n");
    printf("2. Read Steps\n");
    printf("3. Toggle Robot Wheel Lines\n");
    printf("4. Toggle Table Output\n");
    printf("5. End\n");
    /*Collects user input*/
    scanf("%d",&choice);
    /*Switch case to check the options and run the task the user asks for*/
    switch (choice) {
        case 1:
            ReadCalibrationFile();
            break;
        case 2:
            ReadStepsFile();
            break;
        case 3:
            if (Wheel_Lines == 1) {
                Wheel_Lines = 0;
            }
            else {
                Wheel_Lines = 1;
            }
            break;
        case 4:
            if (Table_Output == 1) {
                Table_Output = 0;
            }
            else {
                Table_Output = 1;
            }
            break;
        case 5:
            /*Stops the program from running*/
            run = 0;
            break;
            /*If input is not correct it alerts the user to say invalid input*/
        default:
            printf("Invalid Input\n");
    }
}

/* This is the main function which runs all the codes by running the menu function */
int main(void) {
    while (run == 1) {
        menu();
    }
};