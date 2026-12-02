#include<iostream>
#include<vector>
using namespace std;

//max-heap using heapify
void heapify(int i,vector<int>&arr,int n){
   
   int par=i;
   int left=2*i+1,right=2*i+2;
   
   if(left<n&&arr[par]<arr[left]){
       par=left;
   }
   if(right<n&&arr[par]<arr[right]){
       par=right;
   }
   if(par!=i){
    swap(arr[i],arr[par]);
    heapify(par,arr,n);
   }

}
//heapSort
void heapSort(vector<int>&arr){
    int n=arr.size();
    //buid maxHeap
   for(int i=(n/2)-1;i>=0;i--){
    heapify(i,arr,n);
   }
   //repeatedly move maximum element to the end of the array
   for(int i=n-1;i>0;i--){
      swap(arr[0],arr[i]);
      heapify(0,arr,i); //heap size become i coz last me array sorted hota chala jaye like n,n-1,n-1,n-3 esse 
   }
}
int main(){
    vector<int>arr={10,20,30,15,40,50,35};
    heapSort(arr);
    cout<<"HeapSort: ";
    for(int x:arr) cout<<x<<" ";
    return 0;
}