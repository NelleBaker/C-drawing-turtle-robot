
#ifndef UNTITLED3_TURTLE_H
#define UNTITLED3_TURTLE_H

/*Creating structs for the calibration of the turtle*/
struct Robot {
    /*given settings*/
    double Wheel_Diameter;
    double Axle_Length;
    double Steps_Per_Wheel_Rotation;
    double Angle;
    /*x and y for the wheels*/
    double wheel_r_x;
    double wheel_r_y;
    double wheel_l_x;
    double wheel_l_y;
    /*x and y for the pen and the turtle centre*/
    double move_x ;
    double move_y ;
    /*creating a way to determine if the pen is up or down*/
    int pen;

};
/*Creating an instance of the robot as a turtle and giving it instant basic settings*/
extern struct Robot turtle;
#endif //UNTITLED3_TURTLE_H