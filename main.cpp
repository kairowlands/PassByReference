// Kai Rowlands
// Statistics

#include "stats.h"  // Uploads header file

using namespace std;

int main(){
    int N;                          // Define size of dataset
    double dataset[20];             // Define array for the dataset
    double max, min, sum, mean, sd;
    
    ofstream write("stats.dat");    // Open stats.dat for saving the dataset

    cout << "How large is the data set? ";
    cin >> N;
    
    // Read in numbers for the dataset and send to stats.dat
    for(int i = 0; i < N; i++){
        cout << "Enter value " << i+1 << ": ";
        cin >> dataset[i];

        write << dataset[i] << endl;    // Writes user-defined dataset values to stats.dat
    }

    write.close();  // Closes stats.dat
    
    max = ComputeMax(dataset, N);       // Send values to stats.dat
    min = ComputeMin(dataset, N);
    sum = ComputeSum(dataset, N);
    mean = ComputeMean(sum, N);
    sd = ComputeSD(dataset, N, mean);

    WriteStats(max, min, sum, mean, sd);    // Write values to stats.dat

    return 0;
}