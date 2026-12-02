/*
   Quick Sort is a Divide and Conquer sorting algorithm that selects a pivot element and partitions the 
   array such that elements smaller than or equal to the pivot are placed on its left, and greater elements 
   are placed on its right. The pivot reaches its correct sorted position. We then recursively apply the 
   same process to the left and right subarrays.

   Case	   Time complexity	 Reason
   Best	     O(n\log n)       Pivot divides array into roughly equal halves
   Average	 O(n\log n)	      Partitions are reasonably balanced on average
   Worst	    O(n^2)	      Pivot repeatedly creates highly unbalanced partition

  Case	    Auxiliary space
  Average	O(log n)
  Worst	     O(n)
*/
#include<bits/stdc++.h>
using namespace std;

int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pivotIndex = partition(arr, low, high);

        quickSort(arr, low, pivotIndex - 1);
        quickSort(arr, pivotIndex + 1, high);
    }
}

int main(){
    vector<int>arr={20,2,7,12,15,1,6,8};
    quickSort(arr,0,(int)arr.size()-1);
    cout<<"ans :"<<endl;
    for(int x:arr) cout<<x<<" ";
    return 0;
}