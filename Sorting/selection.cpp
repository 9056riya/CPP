/*
  Selection Sort is a sorting algorithm in which we repeatedly find the minimum element from the 
  unsorted part of the array and place it at the beginning of the unsorted part. With every iteration, 
  the sorted portion increases by one element, and this process continues until the entire array is sorted.
  T.c: best,worst,avg:O(n^2)
  S.c:O(1)
*/

#include <bits/stdc++.h>
using namespace std;

void selectionSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {

        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        swap(arr[i], arr[minIndex]);
    }
}

int main() {
    vector<int> arr = {5, 3, 8, 1, 2};

    selectionSort(arr);

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
