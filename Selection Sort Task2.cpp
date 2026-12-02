#include <iostream>
using namespace std;

long long comparisons = 0, swaps = 0;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIndex]) minIndex = j;
        }
        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
            swaps++;
        }
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}

void runTest(int src[], int n) {
    int a[10];
    for (int i = 0; i < n; i++) a[i] = src[i];
    comparisons = 0; swaps = 0;
    selectionSort(a, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    runTest(mixed, 5);
    runTest(sorted, 5);
    return 0;
}