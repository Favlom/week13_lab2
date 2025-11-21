#include <iostream>
using namespace std;

bool greaterThan10(int num) {
    return num > 10;
}

int countWithFunctionPointer(int arr[], int size, bool (*checkFunc)(int)) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (checkFunc(arr[i])) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Create function pointer and use it
    bool (*funcPtr)(int) = &greaterThan10;
    int result = countWithFunctionPointer(arr, n, funcPtr);

    cout << result << endl;

    return 0;
}