#include <iostream>
using namespace std;

void printArray(int arr[], int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "]\n";
}

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        bool swapped = false;

        cout << "\n--- Pass " << i + 1 << " ---\n";

        for (int j = 0; j < n - i - 1; j++) {
            cout << "Compare " << arr[j] << " & " << arr[j + 1];

            if (arr[j] > arr[j + 1]) {
                cout << " -> swap\n";
                swap(arr[j], arr[j + 1]);
                printArray(arr, n);
                swapped = true;
            } else {
                cout << " -> no swap\n";
            }
        }

        if (!swapped) {
            cout << "\nNo swaps in this pass. Array is sorted.\n";
            break;
        }
    }
}

int main() {
    int arr[] = {5, 1, 4, 2, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Initial array: ";
    printArray(arr, n);

    bubbleSort(arr, n);

    cout << "\nFinal sorted array: ";
    printArray(arr, n);

    return 0;
}
