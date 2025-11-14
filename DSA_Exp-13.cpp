#include <iostream>
#include <vector>
#include <string>
using namespace std;

void printVector(const string& label, const vector<int>& arr) {
    cout << label;
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

void insertionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    vector<int> data = {23, 87, 45, 12, 67, 34, 90, 56, 78, 11};
    printVector("Original Data Set: ", data);
    insertionSort(data);
    printVector("Sorted Data Set:   ", data);
    return 0;
}
