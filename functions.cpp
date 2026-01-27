// Kai Rowlands
// Statistics

#include "stats.h"  // Uploads header file

using namespace std;

double ComputeMax(double(&dataset)[20], int N){
    double max = dataset[0];

    // Loop until the maximum value of the dataset is identified
    for(int i = 1; i < N; i++){
        if(dataset[i] > max){
            max = dataset[i];
        }   
    }
    return max;
}

double ComputeMin(double(&dataset)[20], int N){
    double min = dataset[0];

    // Loop until the minimum value of the data set is identified
    for(int i = 1; i < N; i++){
        if(dataset[i] < min){
            min = dataset[i];
        }
    }
    return min;
}

double ComputeSum(double(&dataset)[20], int N){
    double sum = dataset[0];

    // Loop until each term is added together
    for(int i = 1; i < N; i++){
        sum = sum + dataset[i];
    }
    return sum;
}

double ComputeMean(double sum, int N){
    double mean = sum / N;

    return mean;
}
  
double ComputeSD(double(&dataset)[20], int N, double mean){
    double sd = 0.0;

    // Compute the sum that is defined in the formula for the standard deviation
    for(int i = 0; i < N; i++){
        sd = sd + pow(dataset[i] - mean, 2.0);
    }
    sd = sqrt(sd / N);  // Compute the standard deviation of the dataset

    return sd;
}

void WriteStats(double max, double min, double sum, double mean, double sd){
    ofstream write("stats.dat", ofstream::app);                                 // Opens stats.dat to save the dataset

    write << endl;
    write << "The Maximum Value is: " << max << endl;
    write << "The Minimum Value is: " << min << endl;
    write << "The Sum is: " << sum << endl;
    write << "The Mean is: " << mean << endl;
    write << "The Standard Deviation is: " << sd << endl;
}