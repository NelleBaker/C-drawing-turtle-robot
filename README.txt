File Overviews:
main.c - This contains the main menu for the folder and the initialisation of the turtle struct
Movement_Logic.c - This contains the maths and movement logic for the turtle it goes line by line and makes the changes to the coordinates and calls the append line functions
Movement_Logic.h - Contains all the function names in Movement_Logic.c
Reading_Calibration_Files.c - Contains the code to read the calibration file and add the specs that it defines
Reading_Calibration_Files.h - Contains the function names in Reading_Calibration_Files.c
Reading_Steps.c - Contains the code to read the calibration file and runs the movement function inputting each line in the code
Reading_Steps.h - Contains the function names in Reading_Steps.c
SVG_Drawing.C - Contains all the functions to add the start of the SVG file to the file and append lines as they are made aswell as the function to end the file.
SVG_Drawing.h - Contains the function names in SVG_Drawing.c
Table_Creator.c - Contains the functions to create the table and track the count of which movements have been made
Table_Creator.h - Contains all the function names in Table_Creator.h
Turtle.h - Creates the Struct and defines what needs to be in it.

How to build
I used CLion2025.2.4 to create my code
Version of C: C_MAKE_STANDARD 23
Libraries I believe it is the most recent versions of these as of DEC 2025:
<stdio.h>
<math.h>
<string.h>

Folder structure:
Untitled 3
   -cmake-build-debug
     -.cmake
   -step_data
      -aberCS_L_STEPDATA.txt
      -aberCS_LARC_STEPDATA.txt
      -balloon_L_STEPDATA.txt
      -balloon_LARC_STEPDATA.txt
      -cfg_nominal_config.txt
      -fractal19_L_STEPDATA.txt
      -harm14_LARC_STEPDATA.txt
      -harm17_LARC_STEPDATA.txt
      -module_stars_LARC_STEPDATA.txt
      -rocket_LARC_STEPDATA.txt
      -rotated_squares_2_LARC_STEPDATA.txt
      -rotated_squares_LARC_STEPDATA.txt
      -spiral_STEPDATA.txt
      -test_forward_dash_STEPDATA.txt
      -test_forward_STEPDATA.txt
      -test_left_wheel_STEPDATA.txt
      -test_pirouette_right_wheel_STEPDATA.txt
      -test_right_wheel_STEPDATA.txt
      -test_shallow_turn_right_wheel_STEPDATA.txt
      -test_sharp_turn_left_wheel_STEPDATA.txt
      -text_Cpp_LARC_STEPDATA.txt
      -text_CS238_LARC_STEPDATA.txt
   -turtle_configurations
       -cfg_nominal_config.txt
       -cfg_oversize_axle.txt
       -cfg_oversize_wheels.txt
       -cfg_undersize_wheels.txt
       -template.svg
   -CMakeLists.txt
   -desktop.ini
   -Draw.svg
   -main.c
   -Movement_Logic.c
   -Movement_Logic.h
   -Reading_Calibration_File.c
   -Reading_Calibration_File.h
   -Reading_Steps_File.c
   -Reading_Steps_File.h
   -README.txt
   -SVG_Drawing.c
   -SVG_Drawing.h
   -Table_Creator.c
   -Table_Creator.h
   -Turtle.h