/*
  Insertion Sort is a sorting algorithm in which we take one element at a time from the unsorted part and 
  insert it into its correct position in the sorted part. We maintain a sorted portion on the left side, 
  and with every iteration, we insert the next element at its appropriate position. This process continues 
  until the entire array is sorted.
  T.c:Best case	    O(n) Array is already sorted. Only one comparison per element.in this case inner will not run but outer loop will fro 1 to n index once
      Average case	O(n²)
      Worst case	O(n²) Array is sorted in descending order. Every new element may need to move to the beginning
  Sc:O(1)
*/

#include <bits/stdc++.h>
using namespace std;

void insertionSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = 1; i < n; i++) {

        int key = arr[i];
        int j = i - 1; //sorted part is from 0 to i-1

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

int main() {
    vector<int> arr = {5, 3, 8, 1, 2};

    insertionSort(arr);

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
