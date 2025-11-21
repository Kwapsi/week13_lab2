#include <iostream>
using namespace std;

int maxValue(int* ptrs[], int size) {
    int maxim = *ptrs[0];
    for (int i = 1; i < size; i++) {
        if (maxim < *ptrs[i]) {
            maxim = *ptrs[i];
        }
    }
    return maxim;

}

int main() {
    int size;
    cin >> size;
    int* values = new int[size];
    int** ptrs = new int*[size];

    for (int i = 0; i < size; i++) {
        cin >> values[i];
        ptrs[i] = &values[i];
    }
    cout<<maxValue(ptrs, size);

    delete[] values;
    delete[] ptrs;
    return 0;
}