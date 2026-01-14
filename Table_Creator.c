/*Importing the files*/
#include "Table_Creator.h"
#include "Turtle.h"
#include <stdio.h>/*Given to me by lectures and workshops*/
#include "SVG_Drawing.h"
/*Initialising the values */
int count_Right_CW = 0;
int count_Left_CW = 0;
int count_Right_CCW = 0;
int count_Left_CCW = 0;
extern double Old_Angle;
extern int leftCCW;
extern int rightCCW;
extern int leftCW;
extern int rightCW;
extern int Table_Output;
int step_counter;

/* This function should check whether a new line needs to be added to the table */
void check_if_new_line(void)
{   /*Only runs if the angle has changed*/
    if (Old_Angle == turtle.Angle) {
        step_counter++;
        /*Checks what movement has been made and increments the count for that movement*/
        if (leftCW && rightCCW) {
            count_Left_CW ++;
            count_Right_CCW ++;
        }
        else if (leftCCW && rightCW){
            count_Left_CCW ++;
            count_Right_CW ++ ;
        }
        if (leftCW && !rightCW && !rightCCW && !leftCCW) {
            count_Left_CW ++;
        }
        else if (leftCCW && !rightCW && !rightCCW && !leftCW) {
            count_Left_CCW ++;
        }
        else if (rightCW && !leftCW && !leftCCW && !rightCCW) {
            count_Right_CW ++;
        }
        else if (rightCCW && !leftCW && !leftCCW && !rightCW) {
            count_Right_CCW ++;
        }
    }
    /*Resets the values once the angle has changed */
    else{
        Add_To_Table();
        step_counter = 0 ;
        count_Left_CW = 0;
        count_Right_CW = 0;
        count_Left_CCW = 0;
        count_Right_CCW = 0;
        Old_Angle = turtle.Angle;
    }
}
/*This function adds lines to the table*/
void Add_To_Table(void) {
    /*Checks it is on*/
    if (Table_Output == 1) {
        /*Checking it is greater than 0 and is valid */
        if (step_counter == 0) {
            return;
        }
        /*Outputs the table line*/
        else {

            printf("%-12d %-12d %-12d %-12d %-12d\n",step_counter, count_Left_CW, count_Left_CCW, count_Right_CW, count_Right_CCW);
        }
    }
    else {
        return;
    }
}

/*This function creates the table header */
void create_table(void) {
    /*Checks the table is requested*/
    if (Table_Output == 1) {
        /* outputs the header and a barrier to keep it neat*/
        printf("Step Count  Left CW     Left CCW    Right CW    Right CCw\n");
        printf("__________________________________________________________\n");
    }
}
