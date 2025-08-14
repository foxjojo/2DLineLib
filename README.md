# Polyline2DUnity Library

## Overview
The Polyline2DUnity library provides functionality for creating 2D polylines from a set of points. It defines a structure for handling arrays of floats and includes a function to generate a polyline based on specified parameters.

## Files
- **include/Polyline2DUnity.h**: This header file defines the `FloatArray` structure and declares the `Polyline2D_Create` function. The `Polyline2D_Create` function takes a `FloatArray` of points and a thickness parameter, returning a new `FloatArray` containing the generated polygon's vertex coordinates.

- **src/Polyline2DUnity.cpp**: This source file implements the logic for the `Polyline2D_Create` function, processing the input point set to generate the vertices of the polyline.

- **CMakeLists.txt**: This file is the configuration for CMake, specifying how to build the project, including the source files, header files, and settings for generating a shared library.

## Building the Library
To build the Polyline2DUnity library, follow these steps:

1. Ensure you have CMake installed on your system.
2. Open a terminal and navigate to the root directory of the project.
3. Create a build directory:
   ```
   mkdir build
   cd build
   ```
4. Run CMake to configure the project:
   ```
   cmake ..
   ```
5. Build the library:
   ```
   make
   ```

## Usage
After building the library, you can link it to your project. Include the `Polyline2DUnity.h` header file in your source files and use the `Polyline2D_Create` function to generate polylines from your point data.

## License
This project is licensed under the MIT License. See the LICENSE file for more details.