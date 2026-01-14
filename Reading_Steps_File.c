/*Importing the files */
#include "Reading_Steps_File.h"
#include "SVG_Drawing.h"
#include "Movement_Logic.h"
#include "Table_Creator.h"
#include <stdio.h>/*Given to me by lectures and workshops*/
#include "Turtle.h"
/* Initialising the values */
FILE *StepsFile;
int StepsChoice;
char line[100];
extern double Old_Angle;

/*This function should allow the user to load the steps file they want */
void ReadStepsFile(void) {
    /*Outputs the file names to be chosen from*/
    printf("Enter the Steps file name\n");
    printf("1.aberCS_L_STEPDATA\n");
    printf("2.aberCS_LARC_STEPDATA\n");
    printf("3.balloon_L_STEPDATA\n");
    printf("4.balloon_LARC_STEPDATA\n");
    printf("5.cfg_nominal_config\n");
    printf("6.fractal19_L_STEPDATA\n");
    printf("7.harm14_LARC_STEPDATA\n");
    printf("8.harm17_LARC_STEPDATA\n");
    printf("9.module_stars_LARC_STEPDATA\n");
    printf("10.rocket_LARC_STEPDATA\n");
    printf("11.rotated_squares_2_LARC_STEPDATA\n");
    printf("12.rotated_squares_LARC_STEPDATA\n");
    printf("13.spiral_STEPDATA\n");
    printf("14.test_forward_dash_STEPDATA\n");
    printf("15.test_forward_STEPDATA\n");
    printf("16.test_left_wheel_STEPDATA\n");
    printf("17.test_pirouette_right_wheel_STEPDATA\n");
    printf("18.test_right_wheel_STEPDATA\n");
    printf("19.test_shallow_turn_right_wheel_STEPDATA\n");
    printf("20.test_sharp_turn_left_wheel_STEPDATA\n");
    printf("21.text_Cpp_LARC_STEPDATA\n");
    printf("22.text_CS238_LARC_STEPDATA\n");
    /*gathers the input from the user*/
    scanf("%d",&StepsChoice);
    /*Switch case to select the file that the user want to open*/
    switch (StepsChoice) {
        case 1:
            /*Loads the file name*/
            StepsFile = fopen("step_data/aberCS_L_STEPDATA.txt", "r");
            break;
        case 2:
            StepsFile = fopen("step_data/aberCS_LARC_STEPDATA.txt", "r");
            break;
        case 3:
            StepsFile = fopen("step_data/balloon_L_STEPDATA.txt", "r");
            break;
        case 4:
            StepsFile = fopen("step_data/balloon_LARC_STEPDATA.txt", "r");
            break;
        case 5:
            StepsFile = fopen("step_data/cfg_nominal_config.txt", "r");
            break;
        case 6:
            StepsFile = fopen("step_data/fractal19_L_STEPDATA.txt", "r");
            break;
        case 7:
            StepsFile = fopen("step_data/harm14_LARC_STEPDATA.txt", "r");
            break;
        case 8:
            StepsFile = fopen("step_data/harm17_LARC_STEPDATA.txt", "r");
            break;
        case 9:
            StepsFile = fopen("step_data/module_stars_LARC_STEPDATA.txt", "r");
            break;
        case 10:
            StepsFile = fopen("step_data/rocket_LARC_STEPDATA.txt", "r");
            break;
        case 11:
            StepsFile = fopen("step_data/rotated_squares_2_LARC_STEPDATA.txt", "r");
            break;
        case 12:
            StepsFile = fopen("step_data/rotated_squares_LARC_STEPDATA.txt", "r");
            break;
        case 13:
            StepsFile = fopen("step_data/spiral_STEPDATA.txt", "r");
            break;
        case 14:
            StepsFile = fopen("step_data/test_forward_dash_STEPDATA.txt", "r");
            break;
        case 15:
            StepsFile = fopen("step_data/test_forward_STEPDATA.txt", "r");
            break;
        case 16:
            StepsFile = fopen("step_data/test_left_wheel_STEPDATA.txt", "r");
            break;
        case 17:
            StepsFile = fopen("step_data/test_pirouette_right_wheel_STEPDATA.txt", "r");
            break;
        case 18:
            StepsFile = fopen("step_data/test_right_wheel_STEPDATA.txt", "r");
            break;
        case 19:
            StepsFile = fopen("step_data/test_shallow_turn_right_wheel_STEPDATA.txt", "r");
            break;
        case 20:
            StepsFile = fopen("step_data/test_sharp_turn_left_wheel_STEPDATA.txt", "r");
            break;
        case 21:
            StepsFile = fopen("step_data/text_Cpp_LARC_STEPDATA.txt", "r");
            break;
        case 22:
            StepsFile = fopen("step_data/text_CS238_LARC_STEPDATA.txt", "r");
            break;
        /*If input is not one of the options it is set to null*/
        default:
            StepsFile = NULL;
    }
    /*Checks the steps file contains the file name and that a file is selected*/
    if (StepsFile) {
        /*runs the creating SVG function*/
        creating_SVG();
        /*Re setting the old angle */
        Old_Angle = turtle.Angle;
        /*Creating the table if it is required*/
        create_table();
        /*Checks each line of the code and runs the movement function to check the movements*/
        while ( fgets(line, sizeof(line), StepsFile)) {
            Movement(line);
        }
        /*Checks to see if a new line needs to be added*/
        check_if_new_line();
        /*Makes sure a line has been added*/
        Add_To_Table();
        /*Closes the file at the end*/
        fclose(StepsFile);
        /*Ends the SVG file*/
        endSVG();
        printf("Drawing Complete\n");
    }
    /*Outputs that there was an error loading the file if there was no filename*/
    else {
        printf("Error reading steps file\n");
    }
}