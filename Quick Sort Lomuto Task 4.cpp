#include <iostream>
using namespace std;

long long comparisons = 0;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void printMarked(int arr[], int n, int p) {
    for (int i = 0; i < n; i++) {
        if (i == p) cout << "[" << arr[i] << "] ";
        else cout << arr[i] << " ";
    }
    cout << endl;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        comparisons++;
        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

int totalSize = 0;

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);
        cout << "Array: ";
        printMarked(arr, totalSize, p);
        cout << "Pivot value: " << arr[p] << ", Pivot index: " << p << endl;
        cout << "Left range: [" << low << ", " << p - 1 << "], Right range: [" << p + 1 << ", " << high << "]" << endl << endl;
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

void runTest(int src[], int n) {
    int a[10];
    for (int i = 0; i < n; i++) a[i] = src[i];
    totalSize = n;
    comparisons = 0;
    cout << "Input: ";
    printArray(a, n);
    quickSort(a, 0, n - 1);
    cout << "Sorted: ";
    printArray(a, n);
    cout << "Comparisons: " << comparisons << endl << "-----" << endl;
}

int main() {
    int t1[] = {6, 2, 4, 5, 3};
    int t2[] = {1, 2, 3, 4, 5};
    int t3[] = {5, 4, 3, 2, 1};
    int t4[] = {3, 3, 3, 3, 3};
    runTest(t1, 5);
    runTest(t2, 5);
    runTest(t3, 5);
    runTest(t4, 5);
    return 0;
}