#include <iostream>
using namespace std;

double average(double* ptrs[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum = sum+*ptrs[i];
    }
    return sum/size;
}

int main() {
    int size;
    cin >> size;
    double* values = new double[size];
    double** ptrs = new double*[size];
    for (int i = 0; i < size; i++) {
        cin >> values[i];
        ptrs[i] = &values[i];
    }

    cout << average(ptrs, size) << endl;

    delete[] values;
    delete[] ptrs;
}