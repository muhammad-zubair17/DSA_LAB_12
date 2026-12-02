#include <iostream>
using namespace std;

long long comparisons = 0, shifts = 0;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                shifts++;
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
        cout << "Key " << key << " inserted: ";
        printArray(arr, n);
    }
}

void runTest(const char* name, int src[], int n) {
    int a[10];
    for (int i = 0; i < n; i++) a[i] = src[i];
    comparisons = 0; shifts = 0;
    cout << name << endl;
    insertionSort(a, n);
    cout << "Comparisons: " << comparisons << ", Shifts: " << shifts << endl << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    int reversed[] = {6, 5, 4, 2, 1};
    int nearly[] = {1, 2, 4, 3, 5};
    runTest("Mixed", mixed, 5);
    runTest("Sorted", sorted, 5);
    runTest("Reverse sorted", reversed, 5);
    runTest("Nearly sorted", nearly, 5);
    return 0;
}