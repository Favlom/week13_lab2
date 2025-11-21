#include <iostream>
using namespace std;

int* appendToDynamicArray(int arr[], int size, int value) {
    int* newArray = new int[size + 1];

    for (int i = 0; i < size; i++) {
        newArray[i] = arr[i];
    }

    newArray[size] = value;

    return newArray;
}

int main() {
    int n;
    cin >> n;

    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int value;
    cin >> value;

    int* newArray = appendToDynamicArray(arr, n, value);

    for (int i = 0; i < n + 1; i++) {
        cout << newArray[i] << " ";
    }
    cout << endl;

    delete[] arr;
    delete[] newArray;

    return 0;
}