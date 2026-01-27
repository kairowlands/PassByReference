// Kai Rowlands
// Statistics

#ifndef stats       // Used to define header file
#define stats       // Used to define header file
#include <cmath>
#include <fstream>  // Used to write statistics to stats.dat
#include <iostream>

double ComputeMax(double (&array)[20], int);
double ComputeMin(double (&array)[20], int);
double ComputeSum(double (&array)[20], int);
double ComputeMean(double, int);
double ComputeSD(double (&array)[20], int, double);
void WriteStats(double, double, double, double, double);

#endif