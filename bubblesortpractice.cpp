#include <iostream>
using namespace std;

// Your function was missing a closing brace '}' at the very end
void printArray(int arr[], int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "]\n";
}

int main() {
    // 1. Declare an array
    int myNumbers[] = {10, 20, 30, 40, 50};
    
    // 2. Calculate the size (number of elements)
    int n = sizeof(myNumbers) / sizeof(myNumbers[0]);

    // 3. Call your function
    printArray(myNumbers, n);

    return 0;
}