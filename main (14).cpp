#include <iostream>
#include <iomanip>
using namespace std;

void PrintArrayRec(const int arr[], int size, int index = 0) {
    if (index == size) {
        cout << endl;
        return;
    }
    cout << setw(5) << arr[index];
    PrintArrayRec(arr, size, index + 1);
}

template <typename T>
void PrintArrayRecT(const T arr[], int size, int index = 0) {
    if (index == size) {
        cout << endl;
        return;
    }
    cout << setw(5) << arr[index];
    PrintArrayRecT(arr, size, index + 1);
}

void FillArrayRec(int arr[], int size, int index = 0) {
    if (index == size) return;
    cout << "Enter arr[" << index << "]: ";
    cin >> arr[index];
    FillArrayRec(arr, size, index + 1);
}

void IncrementArrayRec(int arr[], int size, int index = 0) {
    if (index == size) return;
    arr[index] += 1;
    IncrementArrayRec(arr, size, index + 1);
}

template <typename T>
void IncrementArrayRecT(T arr[], int size, T value = 1, int index = 0) {
    if (index == size) return;
    arr[index] += value;
    IncrementArrayRecT(arr, size, value, index + 1);
}

int main() {
    int n;

    cout << "Enter array size: ";
    cin >> n;

    int* arr = new int[n];  

    cout << "\nFilling array:" << endl;
    FillArrayRec(arr, n);

    cout << "\nArray before modification (recursive function):" << endl;
    PrintArrayRec(arr, n);

    IncrementArrayRec(arr, n);

    cout << "\nArray after modification (recursive function):" << endl;
    PrintArrayRec(arr, n);

    cout << "\nArray after adding 2 (template recursive function):" << endl;
    IncrementArrayRecT(arr, n, 2);
    PrintArrayRecT(arr, n);

    delete[] arr;  
    return 0;
}
