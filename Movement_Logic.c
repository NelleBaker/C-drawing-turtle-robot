/* Importing all the required files*/
#include <stdio.h>
#include "Movement_Logic.h"
#include <math.h> /*I got this library from Stack OverFlow*/
#include "SVG_Drawing.h"
#include "Turtle.h"
#include "Table_Creator.h"
/* Initialising all the integers */
double step_dist;
double step_angle;
double right_forward_angle;
double right_backward_angle;
double left_forward_angle;
double left_backward_angle;
double Old_Angle;
int leftCW = 0;
int rightCW = 0;
int rightCCW = 0;
int leftCCW = 0;


/*These functions are for the movement of the turtle (The maths is from the given pseudocode in the brief)*/

/*This function should make the robot move forward*/
void move_forward(void) {
    /*Assigns the step distance and step angles*/
    step_dist = (M_PI * turtle.Wheel_Diameter) / turtle.Steps_Per_Wheel_Rotation;
    step_angle = step_dist / (turtle.Axle_Length * 2 * M_PI) * 360;
    /*updates the x and y 's based off the distance it's meant to travel and the angle it's meant to be going*/
    turtle.move_x += step_dist * cos(turtle.Angle /180 * M_PI);
    turtle.move_y -= step_dist * sin(turtle.Angle /180 * M_PI);
    turtle.wheel_l_x =  turtle.move_x -(turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_y = turtle.move_y + (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
    turtle.wheel_r_x = turtle.move_x + (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_r_y = turtle.move_y - (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);


}

/*This function should make the robot move backwards*/
void move_backward(void) {
    /*Assigns the step distance and step angles*/
    step_dist = (M_PI * turtle.Wheel_Diameter) / turtle.Steps_Per_Wheel_Rotation;
    step_angle = step_dist / (turtle.Axle_Length * 2 * M_PI) * 360;
    /*updates the x and y 's based off the distance it's meant to travel and the angle it's meant to be going*/
    turtle.move_x -= step_dist * cos(turtle.Angle /180 * M_PI);
    turtle.move_y += step_dist * sin(turtle.Angle /180 * M_PI);
    turtle.wheel_l_x = turtle.move_x - (turtle.Axle_Length / 2) * sin((turtle.Angle + 180) / 180 * M_PI);
    turtle.wheel_l_y = turtle.move_y + (turtle.Axle_Length / 2) * -cos((turtle.Angle + 180) / 180 * M_PI);
    turtle.wheel_r_x = turtle.move_x + (turtle.Axle_Length / 2) * sin(turtle.Angle / 180 * M_PI);
    turtle.wheel_r_y = turtle.move_y - (turtle.Axle_Length / 2) * -cos(turtle.Angle / 180 * M_PI);

}

/*This function sets up the movement logic for one wheel*/


void single_motor_move(void) {
    /*Assigns the step distance and step angles*/
    step_dist = (M_PI * turtle.Wheel_Diameter) / turtle.Steps_Per_Wheel_Rotation;
    step_angle = step_dist / (turtle.Axle_Length * 2 * M_PI) * 360;
    /*Assigns the angle for each wheels forward and backward*/
    right_forward_angle = turtle.Angle + step_angle;
    right_backward_angle = turtle.Angle - step_angle;
    left_forward_angle = turtle.Angle + 180 + step_angle;
    left_backward_angle = turtle.Angle + 180 - step_angle;
    /*Assigns the coordinates for the x and y of each wheel*/
    turtle.wheel_r_x = turtle.Axle_Length / 2 * sin((turtle.Angle + 180) / 180 * M_PI);
    turtle.wheel_r_y = turtle.Axle_Length / 2 * -cos((turtle.Angle + 180) / 180 * M_PI);
    turtle.wheel_l_x = turtle.Axle_Length / 2 * sin(turtle.Angle / 180 * M_PI);
    turtle.wheel_l_y = turtle.Axle_Length / 2 * -cos(turtle.Angle / 180 * M_PI);
}

/*Functions to move only the right wheel forward and backward*/
void right_forward(void) {
    /*Works out the Angle*/
    turtle.Angle += (step_dist / turtle.Axle_Length) * (180.0 / M_PI);
    /*Assigns the coordinates based off of the wheel coordinates and axel lengths*/
    turtle.move_x += turtle.wheel_r_x + turtle.Axle_Length/2 * sin(right_forward_angle/180 * M_PI);
    turtle.move_y -= turtle.wheel_r_y + turtle.Axle_Length/2 * -cos(right_forward_angle /180 * M_PI);
    turtle.wheel_r_x = (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_r_y = (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_x = (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_y = (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
}


void right_backward(void) {
    /*Works out the Angle*/
    turtle.Angle -= (step_dist / turtle.Axle_Length) * (180.0 / M_PI);
    /*Assigns the coordinates based off of the wheel coordinates and axel lengths*/
    turtle.move_x -= turtle.wheel_r_x + turtle.Axle_Length/2 * sin(right_backward_angle /180 * M_PI);
    turtle.move_y += turtle.wheel_r_y + turtle.Axle_Length /2 * -cos(right_backward_angle /180 * M_PI);
    turtle.wheel_r_x =  (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_r_y =  (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_x =  (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_y = (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
}

/*Functions to move only the left wheel forward and backward*/
void left_forward(void) {
    /*Works out the Angle*/
    turtle.Angle += (step_dist / turtle.Axle_Length) * (180.0 / M_PI);
    /*Assigns the coordinates based off of the wheel coordinates and axel lengths*/
    turtle.move_x += turtle.wheel_l_x + turtle.Axle_Length/2 * sin(left_forward_angle /180 * M_PI);
    turtle.move_y -= turtle.wheel_l_y + turtle.Axle_Length/2 * -cos(left_forward_angle /180 * M_PI);
    turtle.wheel_r_x = (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_r_y =  (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_x = (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_y =  (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
}

void left_backward(void) {
    /*Works out the Angle*/
    turtle.Angle -= (step_dist / turtle.Axle_Length) * (180.0 / M_PI);
    /*Assigns the coordinates based off of the wheel coordinates and axel lengths*/
    turtle.move_x -= turtle.wheel_l_x + turtle.Axle_Length /2 * sin(left_backward_angle /180 * M_PI);
    turtle.move_y += turtle.wheel_l_y + turtle.Axle_Length /2 * -cos(left_backward_angle /180 * M_PI);
    turtle.wheel_r_x =  (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_r_y =(turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_x =  (turtle.Axle_Length/2.0) * sin(turtle.Angle * M_PI / 180.0);
    turtle.wheel_l_y =  (turtle.Axle_Length/2.0) * -cos(turtle.Angle * M_PI / 180.0);
}


/*This Function will call the required movement functions based on the lines in the Steps File*/
void Movement(char *line) {
    /* Assign the old angle */
    Old_Angle = turtle.Angle;
    /*create the integer to get the hex code*/
    int hex_code;
    /*This is AI generated by Microsoft Co Pilot (I couldn't figure out how to use the hex codes)
     * It was originally just based off the numbers until I reread the hex code part which is where
     * I could not figure out the correct thing to do so got help from AI It also suggested that I add the
     * double delta int for the rotation points in the else ifs.
     */
    /*This parses a hex number from the string into the hex_Code*/
    if (sscanf(line, "%x", &hex_code) == 1) {
        /* Isolates the hex code and assigns it to the corresponding movement*/
        leftCW  = hex_code & 0x01;
        leftCCW = hex_code & 0x02;
        rightCW = hex_code & 0x04;
        rightCCW= hex_code & 0x08;
        int penDown = hex_code & 0x10;
        int penUp   = hex_code & 0x20;
        /*This is no longer AI generated*/
        /*If robot should be going forward call function*/
        if (leftCW && rightCCW) {
            move_forward();
        }
        /*If robot should be going backward call function*/
        else if (leftCCW && rightCW){
            move_backward();
        }
        /*if wheels are going opposite directions adjust the angle accordingly*/
        else if (leftCW && rightCW) {
            /*Partial AI Generation*/
            step_dist = (M_PI * turtle.Wheel_Diameter) / turtle.Steps_Per_Wheel_Rotation;
            double delta_angle = (step_dist / turtle.Axle_Length) * (180.0 / M_PI);
            turtle.Angle -= 2 * delta_angle;
            /*End of partial AI generation*/

        }
        /*if wheels are going opposite directions adjust the angle accordingly*/
        else if (leftCCW && rightCCW) {
            /*Partial AI generation*/
            step_dist = (M_PI * turtle.Wheel_Diameter) / turtle.Steps_Per_Wheel_Rotation;
            double delta_angle = (step_dist / turtle.Axle_Length) * (180.0 / M_PI);
            turtle.Angle += 2 * delta_angle;
            /*End of partial AI generation*/
        }

        /*If only left is moving forward call the functions to move left forward*/
        else if (leftCW && !rightCW && !rightCCW && !leftCCW) {
            single_motor_move();
            left_forward();
        }
        /*if only left is moving backwards call the functions to move left backwards*/
        else if (leftCCW && !rightCW && !rightCCW && !leftCW) {
            single_motor_move();
            left_backward();
        }
        /*If only right is moving backwards call the functions to move right backwards*/
        else if (rightCW && !leftCW && !leftCCW && !rightCCW) {
            single_motor_move();
            right_backward();
        }
        /*If only right is moving forwards call the functions to move right forwards*/
        else if (rightCCW && !leftCW && !leftCCW && !rightCW) {
            single_motor_move();
            right_forward();
        }
        /*if pen is down set pen to be true*/
        if(penDown) {
            turtle.pen = 1;
        }
        /*if pen is up set pen to be false*/
        if(penUp){
            turtle.pen = 0;
        }

        /* Checks to see if a new line needs to be added to table */
        check_if_new_line();
    }

    /*if pen is down create a thick line*/
    if (turtle.pen == 1) {
        appendThinLine();
    }
    /*tack the movement of the robot using a grey line*/
    else {
        appendThickLine();
    }
}