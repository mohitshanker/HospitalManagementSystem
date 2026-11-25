# HospitalManagementSystem
COEN-243 C++ final project 


## Building and running

**Run the whole program** (once `main.cpp` has a `main()` function):

Run this command: `g++ -std=c++17 -Wall *.cpp -o hospital && ./hospital`


**Check that one class compiles** (before it's used in `main`).
Replace `Doctor.cpp` with your file name:

Run this command: `g++ -std=c++17 -Wall -c Doctor.cpp`

This only checks for compile errors. It doesn't run anything.

> **Note:** Only one `.cpp` file can contain `main()`. Remove or rename any
> temporary test files (e.g. `test_doctor.cpp`) before building the whole program.