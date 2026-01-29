# Menu-Driven Graphics Project in C (Turbo C++)

## Overview
This project is a **menu-driven graphics program** implemented in C using the Turbo C++ graphics library. It allows users to draw **2D geometric shapes** such as lines, circles, triangles, rectangles, and ellipses on the screen. Classic computer graphics algorithms like **DDA**, **Bresenham**, and **Midpoint Circle** are implemented to demonstrate algorithmic drawing techniques.  

---

## Features

### Line Drawing
- **DDA Line Algorithm**: Incremental algorithm that calculates points using slope.
- **Bresenham Line Algorithm**: Efficient integer-based algorithm for raster display.

### Circle Drawing
- **Midpoint Circle Algorithm**: Uses a midpoint decision parameter for accurate circle plotting.
- **Bresenham Circle Algorithm**: Optimized for integer calculations, avoids floating-point operations.

### Triangle
- Draws a triangle using three user-defined points.

### Rectangle
- Draws a rectangle by specifying two opposite corners.

### Ellipse
- Draws an ellipse using the center point and x/y radii.

---

## Algorithms Implemented

1. **DDA Line Algorithm**
   - Calculates the difference in x and y coordinates.
   - Determines the number of steps based on the maximum difference.
   - Increments x and y by small amounts in each step.
   - Uses floating-point arithmetic.

2. **Bresenham Line Algorithm**
   - Uses only integer calculations.
   - Determines the decision parameter to select pixel locations.
   - Faster and more efficient than DDA.

3. **Midpoint Circle Algorithm**
   - Starts from the topmost point.
   - Uses symmetry to plot all eight octants.
   - Decision parameter determines the next pixel location.

4. **Bresenham Circle Algorithm**
   - Optimized integer-based version of circle drawing.
   - Uses decision parameter `d` to determine the next pixel.
   - Avoids floating-point calculations.

---

## Program Flow

1. Program starts and displays the main menu:
2. User selects a choice by pressing the corresponding key.  
3. If **Line** or **Circle** is selected, a sub-menu appears to choose the algorithm.  
4. User enters required coordinates or radius values.  
5. The selected shape is drawn on the graphics window.  
6. User presses any key to return to the main menu.  
7. Selecting **Exit** closes the program.

---

## How to Use

1. **Compile** the program using **Turbo C++** (or any compiler that supports `graphics.h`).  
2. **Run** the executable. The graphics window will open.  
3. **Select an option** from the main menu:
- **Line**: Choose DDA or Bresenham and enter start and end points `(x1, y1, x2, y2)`.
- **Circle**: Choose Midpoint or Bresenham and enter center `(xc, yc)` and radius `r`.
- **Triangle**: Enter three points `(x1, y1, x2, y2, x3, y3)`.
- **Rectangle**: Enter two opposite corners `(x1, y1, x2, y2)`.
- **Ellipse**: Enter center `(x, y)` and radii `(rx, ry)`.
4. **View the shape** drawn on the screen.  
5. **Press any key** to go back to the menu.  
6. **Select Exit** to close the graphics window.

---

## Example Input/Output

### Line (DDA)
Result: Line drawn from `(100, 100)` to `(300, 200)` using DDA algorithm.

### Circle (Midpoint)
Result: Circle with center `(200, 200)` and radius `100`.

### Triangle
Result: Triangle connecting the three points.

---

## Dependencies

- Turbo C++ IDE
- `graphics.h`
- `conio.h`
- `dos.h`
- `stdio.h`
- `math.h`

> **Note:** Ensure the BGI path is correctly set in the `initgraph()` function:
```c
initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

Author

Minal Sharma