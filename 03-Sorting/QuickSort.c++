#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}

int partition(int arr[], int low, int high, int choice){
    int pivotIndex;
    int mid=(low+high)/2;
    if(choice==1){
        pivotIndex=low;
    }
    else if(choice==2){
        pivotIndex=mid;
    }
    else if(choice==3){
        pivotIndex=high;
    }
    
    swap(arr[low], arr[pivotIndex]);

    int pivot=arr[low];
    
    int i=low+1;
    int j=high;
        while(i<j){
            while(arr[i]<=pivot && i<=high){
                i++;
            }
            while(arr[j]>pivot && j>low){
                j--;
            }
            if(i<j){
                swap(arr[i], arr[j]);
            }
        }
    swap(arr[low], arr[j]);
    return j;
}

void quickSort(int arr[], int low, int high, int choice){
    if(low<high){
        int pIndex=partition(arr, low, high, choice);
            quickSort(arr, low, pIndex-1, choice);
            quickSort(arr, pIndex+1, high, choice);
        }
}

void display(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[8]={2, 5, 3, 4, 7, 8, 1, 9};
    int n=8;
    int choice;
    cout<<"1.First\n";
    cout<<"2.Middle\n";
    cout<<"3.Last\n";
    cout<<"Enter choice:\n";
    cin>>choice;
    cout<<"SORTED ARRAY\n";
    quickSort(arr, 0, n-1, choice);
    display(arr, n);

    return 0;
}