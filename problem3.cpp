#include <iostream>
using namespace std;

int* filterEvenNumbers(int arr[], int size, int& newSize) {
    newSize = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            newSize++;
        }
    }
    int* evenArray = new int[newSize];

    int index = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            evenArray[index] = arr[i];
            index++;
        }
    }
    return evenArray;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int evenSize;
    int* evenNumbers = filterEvenNumbers(arr, n, evenSize);

    for (int i = 0; i < evenSize; i++) {
        cout << evenNumbers[i] << " ";
    }
    cout << endl;

    delete[] evenNumbers;

    return 0;
}