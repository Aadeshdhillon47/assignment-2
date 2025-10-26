#include <iostream>
using namespace std;

int findMissingBinary(int arr[], int n) {
    int left = 0, right = n - 2;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] != mid + 1 && (mid == 0 || arr[mid - 1] == mid))
            return mid + 1;
        if (arr[mid] == mid + 1)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return n;
}

int main() {
    int arr[] = {1, 2, 3, 4, 6, 7, 8};
    int n = sizeof(arr)/sizeof(arr) + 1;
    cout << "\nMissing number (Binary Search): " << findMissingBinary(arr, n);
    return 0;
}