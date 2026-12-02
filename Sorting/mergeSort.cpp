/*
   Merge Sort is a Divide and Conquer sorting algorithm. It works by recursively dividing the array into two 
   halves until each subarray contains only one element. Then, it merges these smaller subarrays back together 
   in sorted order. This process continues until the entire array becomes sorted.
   Best time	   O(n log n)
  Average time	   O(n log n)
  Worst time	   O(n log n)
  Auxiliary space  O(n)
*/
#include<bits/stdc++.h>
using namespace std;

void Merge(vector<int>& arr, int low, int mid, int high) {

    vector<int> temp;

    int left = low;
    int right = mid + 1;

    // Compare elements from both halves
    while (left <= mid && right <= high) {

        if (arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;
        }
        else {
            temp.push_back(arr[right]);
            right++;
        }
    }

    // Copy remaining elements from left half
    while (left <= mid) {
        temp.push_back(arr[left]);
        left++;
    }

    // Copy remaining elements from right half
    while (right <= high) {
        temp.push_back(arr[right]);
        right++;
    }

    // Copy sorted elements back to original array
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i-low];
    }
}

void MergeSort(vector<int> &arr,int low,int high){

    if (low >= high) return; //base condition

    int mid = low + (high - low) / 2;

    MergeSort(arr, low, mid);

    MergeSort(arr, mid + 1, high);

    Merge(arr, low, mid, high);
}

int main(){
     vector<int> arr = {5, 3, 8, 1, 2, 7, 4, 6};

    MergeSort(arr, 0, arr.size() - 1);

    for (int x : arr) {
        cout << x << " ";
    }
    
    return 0;
}