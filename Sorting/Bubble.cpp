/*
  Bubble Sort is a sorting algorithm in which we repeatedly compare adjacent elements and swap them if 
  they are in the wrong order. After every pass, the largest element moves to its correct position at the 
  end of the unsorted portion. This process continues until the entire array is sorted.

  T.c: Best	    O(n)	    Already sorted; no swaps
       Average	O(n²)	    Multiple comparisons and swaps
       Worst	O(n²)	    Reverse sorted array
  S.c:O(1)

  optimized version of bubble sort as  bool swapped = false; is used Because of the swapped flag. 
  If the array is already sorted, the algorithm completes after one pass without performing any swaps.
  Without this optimization, the best case is O(n²).
*/

#include <bits/stdc++.h>
using namespace std;

void bubbleSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {

        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {

            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        // If no swapping happens, array is sorted
        if (!swapped) {
            break;
        }
    }
}

int main() {
    vector<int> arr = {5, 3, 8, 1, 2};

    bubbleSort(arr);

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
