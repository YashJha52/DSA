#include <iostream>
#include <algorithm>
#include<iomanip>
#include<ctime>
using namespace std;
 
class Searches {
public:
    int linearSearch(int arr[], int size, int target) {
        for (int i = 0; i < size; i++) {
            if (arr[i] == target) {
                return i;
            }
        }
        return -1;
    }
 
    int binarySearch(int arr[], int size, int target) {
        int left = 0;
        int right = size - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (arr[mid] == target) return mid;
            else if (arr[mid] < target) left = mid + 1;
            else right = mid - 1;
        }
        return -1;
    }
};
 
int main() {
    clock_t start, end;
     double cpu_time_used;
 
     start = clock();
    Searches searchobj;
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int arr1[n];
 
    cout << "Enter elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }
 
    int choice;
    cout << "Enter 1 for Linear Search and 2 for Binary Search: ";
    cin >> choice;
 
    int target;
    cout << "Enter target element to search: ";
    cin >> target;
 
    if (choice == 1) {
        int result = searchobj.linearSearch(arr1, n, target);
        if (result != -1)
            cout << "Element found at index " << result;
        else
            cout << "Element not found";
    }
    else if (choice == 2) {
        sort(arr1, arr1 + n);
        cout << "Sorted array: ";
        for (int i = 0; i < n; i++) cout << arr1[i] << " ";
        cout << endl;
 
        int result = searchobj.binarySearch(arr1, n, target);
        if (result != -1)
            cout << "Element found at index " << result;
        else
            cout << "Element not found";
    }
    else {
        cout << "Invalid choice";
    }
    end = clock();
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    cout << "\nTime taken: " << fixed << setprecision(6) << cpu_time_used << " seconds" << endl;
 
    return 0;
}