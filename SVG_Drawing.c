//Importing the files*/
#include "SVG_Drawing.h"
#include <math.h>
#include<stdio.h>/*Given to me by lectures and workshops*/
#include "Turtle.h"

/* Initialising the values */
double old_x = 0;
double old_y = 0;
double old_wheel_r_x ;
double old_wheel_r_y;
double old_wheel_l_x;
double old_wheel_l_y;
extern int Wheel_Lines;


/*This function should create an SVG file (most of this was taken from the template)*/
void creating_SVG(void) {
    /*This selects the file*/
    FILE *svgFILE = fopen("Draw.svg","w");
    /*Sets the width and height and view box of the file*/
    fprintf(svgFILE,"<svg width=\"310\" height=\"397\" xmlns=\"http://www.w3.org/2000/svg\" viewBox=\"-50 -50 310 397 \">\n");
    /*This creates a clipping mask so that drawings don't draw outside the given page */
    fprintf(svgFILE,"<clipPath id=\"pageClip\">\n""<rect x=\"-105\" y=\"-148.5\" width=\"210\" height=\"297\" />\n""</clipPath>\n");

    /*This makes it so 0,0 is the middle of the SVG file for the turtle*/
    fprintf(svgFILE, "<g transform=\"translate(105,148)\" clip-path=\"url(#pageClip)\">\n");
    /*colours the page in white and makes it a rectangle*/
    fprintf(svgFILE,"<rect style=\"fill:White;stroke:#0000df;stroke-width:0.3\" id=\"A4page\" width=\"210\" height=\"297\" x=\"-105\" y=\"-148.5\"/>\n");
    /*closes the file*/
    fclose(svgFILE);
}

/*Function to add the ending to the SVG file*/
void endSVG(void) {
    /*Assigns the SVG file*/
    FILE *svgFILE = fopen("Draw.svg","a");
    /*Adds the end of the transform*/
    fprintf(svgFILE,"</g>\n");
    /*Adds the end of the file*/
    fprintf(svgFILE,"</svg>\n");
    /*Closes the file*/
    fclose(svgFILE);
}
/* Function to add the coloured lines for each wheel */
void appendWheelLine() {
    /*Assigns the file name*/
    FILE *svgFILE = fopen("Draw.svg","a");
    /*Draws a green line based on wheel coordinates*/
    fprintf(svgFILE,"<line x1=\"%f\" y1=\"%f\" x2=\"%f\" y2=\"%f\" style=\"stroke:green;stroke-width:2\"/>\n",old_wheel_l_x,old_wheel_l_y,turtle.wheel_l_x, turtle.wheel_l_y);
    /*Draws a red line based on wheel coordinates*/
    fprintf(svgFILE,"<line x1=\"%f\" y1=\"%f\" x2=\"%f\" y2=\"%f\" style=\"stroke:red;stroke-width:2\"/>\n",old_wheel_r_x,old_wheel_r_y,turtle.wheel_r_x, turtle.wheel_r_y);
    /*Updates the wheel coordinates to be old*/
    old_wheel_r_x=turtle.wheel_r_x;
    old_wheel_r_y=turtle.wheel_r_y;
    old_wheel_l_x=turtle.wheel_l_x;
    old_wheel_l_y=turtle.wheel_l_y;
    /*Closes the file*/
    fclose(svgFILE);
}
/*Functions to append the lines based off of the Pen Up Pen Down conditions*/
void appendThickLine(){
        /*Assigns the svg file*/
        FILE *svgFILE = fopen("Draw.svg","a");
        /*Creates a line from the old coordinates to the new coordinates*/
        fprintf(svgFILE,"<line x1=\"%f\" y1=\"%f\" x2=\"%f\" y2=\"%f\" style=\"stroke:black;stroke-width:2\"/>\n",old_x,old_y,turtle.move_x, turtle.move_y);
        /* Only adds the wheel lines if they are on*/
        if (Wheel_Lines == 1) {
            appendWheelLine();
        }
        /*Closes the file*/
        fclose(svgFILE);
        /*Assigns the new coordinates to be old coordinates as they have been used*/
        old_x=turtle.move_x;
        old_y=turtle.move_y;
}
void appendThinLine() {
        /*Assigns the svg file*/
        FILE *svgFILE = fopen("Draw.svg","a");
        /*Creates a line from the old coordinates to the new coordinates*/
        fprintf(svgFILE,"<line x1=\"%f\" y1=\"%f\" x2=\"%f\" y2=\"%f\" style=\"stroke:grey;stroke-width:0.35\"/>\n",old_x,old_y,turtle.move_x, turtle.move_y);
    /* Only adds the wheel lines if they are on*/
        if (Wheel_Lines == 1) {
            appendWheelLine();
        }
        /*Closes the file*/
        fclose(svgFILE);
        /*Assigns the new coordinates to be old coordinates as they have been used*/
        old_x=turtle.move_x;
        old_y=turtle.move_y;
}
