/*This is where all the external file inclusions are */
#include <stdio.h>/*Given to me by lectures and workshops*/
#include "Reading_Calibration_Files.h"
#include <math.h>
#include <string.h> /* I got this from the worksheets and W3 Schools*/
#include "Turtle.h"
/* Initialisations */
int CalibrationChoice;
FILE *CalibrationFileName;

/*This function should read the given allocation file */
void ReadCalibrationFile(void) {
    /*This outputs the options of files for the user to choose*/
    printf("Enter the calibration file name\n");
    printf("1. Normal Config\n");
    printf("2. Oversize Axel\n");
    printf("3. Oversize Wheels\n");
    printf("4. Undersize Wheels\n");
    /* reads the outputs for a choice */
    scanf("%d",&CalibrationChoice);
    /*switch case to check the value of calibration choice */
    switch (CalibrationChoice) {
        /*Checks the choices and opens the corresponding file*/
        case 1:
            /*these create the storage source for the file name*/
            CalibrationFileName = fopen("turtle_configurations/cfg_nominal_config.txt", "r");
            break;
        case 2:
            CalibrationFileName = fopen("turtle_configurations/cfg_oversize_axle.txt", "r");
            break;
        case 3:
            CalibrationFileName = fopen("turtle_configurations/cfg_oversize_wheels.txt", "r");
            break;
        case 4:
            CalibrationFileName = fopen("turtle_configurations/cfg_undersize_wheels.txt", "r");
            break;
        /*If input is not one of the options then this is run*/
        default:
        /*If the input is incorrect then it is set to null*/
        CalibrationFileName = NULL;
    }
    /*This checks that the file name has a value*/
    if (CalibrationFileName)
    {
    /*store the content of the file*/
        char line[100];
        /*Checks through each line of the code*/
        while ( fgets(line, sizeof(line), CalibrationFileName)) {
            /*runs the assignment function to assign each value to be the value in the file*/
            Assignment(line);
        }
        printf("Wheel Diameter: %.2f\n", turtle.Wheel_Diameter);
        printf("Axle Length: %.2f\n", turtle.Axle_Length);
        printf("Steps per Rotation: %.2f\n", turtle.Steps_Per_Wheel_Rotation);

        /*Closes the file at the end*/
        fclose(CalibrationFileName);
    }
    /*Outputs that the File could not be read*/
    else {
        printf("Error reading configuration file\n");
    }
}

/*This function assigns the turtle information to be different*/
void Assignment(char *line) {
    /*Sets a string to store the information strings in atof is used to convert the string of information into a double
     *originally found when looking up C++ on W3 Schools
     */
    char *information;
    /*Checks to see if the line is providing the Steps per wheel rotation*/
    if ((information = strstr(line,"steps_per_wheel_rotation "))) {
        /*Assigns the Steps per wheel rotation to be the number provided by the file*/
        turtle.Steps_Per_Wheel_Rotation = atof(information+strlen("steps_per_wheel_rotation "));
    }
    /*Checks to see if the line is providing the Wheel Diameter*/
    if ((information = strstr(line,"wheel_diameter "))) {
        /*Assigns the Wheel Diameter to be the number provided by the file*/
        turtle.Wheel_Diameter = atof(information+strlen("wheel_diameter "));
    }
    /*Checks to see if the line is providing the Axle Length*/
    if ((information = strstr(line,"axle_length "))) {
        /*Assigns the Wheel Diameter to be the number provided by the file*/
        turtle.Axle_Length = atof(information+strlen("axle_length "));
    }
}