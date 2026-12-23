#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}

int findmin(int arr[], int start, int n){
    int minIndex=start;
    for(int i=start+1; i<n; i++){
        if(arr[i]<arr[minIndex]){
            minIndex=i;
        }
    }
    return minIndex;
}

void ss(int arr[], int n){
    for(int i=0; i<n-1; i++){
        int minIndex=findmin(arr, i, n);
        swap(arr[i], arr[minIndex]);
    }
}

void display(int arr[], int n){
    for (int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[5]={5, 2, 3, 1, 4};
    int n=5;
    ss(arr, n);
    display(arr, n);
    return 0;
}