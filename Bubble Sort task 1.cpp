#include <iostream>
using namespace std;

long long comparisons = 0, swaps = 0;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}

void bubbleSortOptimized(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
                swapped = true;
            }
        }
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
        if (!swapped) break;
    }
}

void runTest(int src[], int n) {
    int a[10];

    for (int i = 0; i < n; i++) a[i] = src[i];
    comparisons = 0; swaps = 0;
    cout << "Normal bubble sort" << endl;
    bubbleSort(a, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl;

    for (int i = 0; i < n; i++) a[i] = src[i];
    comparisons = 0; swaps = 0;
    cout << "Optimized bubble sort" << endl;
    bubbleSortOptimized(a, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    runTest(mixed, 5);
    runTest(sorted, 5);
    return 0;
}