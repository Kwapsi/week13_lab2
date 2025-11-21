#include <iostream>
using namespace std;

bool greaterThan10(int a) {
    if (a > 10) {
        return true;
    }
    return false;
}

int main() {
    int size;
    cout << "Enter size of array: "<<endl;
    cin >> size;
    int arr[size];
    cout << "Enter array elements: "<<endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    bool (*fp)(int) = greaterThan10;

        int count=0;
        for (int i = 0; i < size; i++) {
            if ((*fp)(arr[i])) {
                cout<<"True"<<endl;
            }else {
                cout<<"False"<<endl;
            }
            count++;
        }
    return 0;
}