#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double* createArray(int n) {
    double* arr = new double[n];
    cout << "write down " << n << " arrays:\n";
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
    return arr;
}

void printArray(double* arr, int n) {
    cout << fixed << setprecision(3);
    for (int i = 0; i < n; i++)
        cout << setw(8) << arr[i];
    cout << endl;
}

int findMinAbsIndex(double* arr, int n) {
    int minIndex = 0;
    double minVal = fabs(arr[0]);
    for (int i = 1; i < n; i++) {
        if (fabs(arr[i]) < minVal) {
            minVal = fabs(arr[i]);
            minIndex = i;
        }
    }
    return minIndex;
}

double sumAfterFirstNegative(double* arr, int n) {
    int firstNeg = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            firstNeg = i;
            break;
        }
    }
    if (firstNeg == -1 || firstNeg == n - 1) return 0;

    double sum = 0;
    for (int i = firstNeg + 1; i < n; i++)
        sum += fabs(arr[i]);
    return sum;
}

void compressArray(double*& arr, int n, double a, double b) {
    int newIndex = 0;
    for (int i = 0; i < n; i++) {
        if (!(arr[i] >= a && arr[i] <= b)) {
            arr[newIndex++] = arr[i];
        }
    }
    for (int i = newIndex; i < n; i++)
        arr[i] = 0;
}

int main() {
    int n;
    cout << "n: ";
    cin >> n;

    double* arr = createArray(n);

    cout << "\nfirst:\n";
    printArray(arr, n);

    int minIndex = findMinAbsIndex(arr, n);
    cout << "\nn: " << minIndex << endl;

    double sum = sumAfterFirstNegative(arr, n);
    cout << "sum: " << sum << endl;

    double a, b;
    cout << "\na: ";
    cin >> a;
    cout << "b: ";
    cin >> b;

    compressArray(arr, n, a, b);

    cout << "\nshrinked mas:\n";
    printArray(arr, n);

    delete[] arr;
    return 0;
}
