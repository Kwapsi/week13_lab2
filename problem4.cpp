#include <iostream>
using namespace std;

int* modarr(int arr[], int n, int& newsize, int a) {
    newsize = n+1;
    int* newarr = new int[newsize];
    for (int i =0; i<newsize; i++){
        if (i<n) {
            newarr[i] = arr[i];
        }
        else {
            newarr[i] = a;
        }
    }
    return newarr;

}

int main() {
    int n, a;
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin>>a;
    int m;
    int* arr2 = modarr(arr, n, m, a);
    for (int i = 0; i < m; i++) {
        cout << arr2[i] <<" ";
    }
}