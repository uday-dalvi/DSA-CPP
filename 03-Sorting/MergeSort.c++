#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}

int merge(int arr[], int low, int mid, int high){
    int i=low;
    int j=mid+1;
    int k=0;
    int temp[100];

    while(i<=mid && j<=high){
        if(arr[i]<=arr[j]){
            temp[k]=arr[i];
            i++;
        }
        else{
            temp[k]=arr[j];
            j++;
        }
        k++;
    }
    while(i<=mid){
        temp[k]=arr[i];
        i++;
        k++;
    }
    while(j<=high){
        temp[k]=arr[j];
        j++;
        k++;
    }
    for(int x=0; x<k; x++){
        arr[low+x]=temp[x];
    }
}

void ms(int arr[], int low, int high){
    if(low<high){
        int mid=(low+high)/2;
        ms(arr, low, mid);
        ms(arr, mid+1, high);
        merge(arr, low, mid, high);
    }
}

void display(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[5]={5, 2, 4, 1, 3};
    int n=5;
    ms(arr, 0, n-1);
    display(arr, n);
    return 0;
}