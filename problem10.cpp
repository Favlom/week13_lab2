#include <iostream>
using namespace std;

int isEven(int num) {
    return num % 2 == 0;
}

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int (*funcPtrs[1])(int) = {isEven};

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (funcPtrs[0](arr[i])) {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}