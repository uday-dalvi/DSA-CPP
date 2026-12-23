#include <iostream>
using namespace std;
void swap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}

void bubbleSort(int arr[], int n){
    for(int i=0; i<n-1; i++){
        bool swapped=false;
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j+1], arr[j]);
                swapped=true;
            }
        }
        if(swapped==false){
            break;
        }
    }
}

int main(){
    int arr[7]={21, 45, 66, 54, 67, 8, 65};

    bubbleSort(arr, 7);

    cout<<"Sorted Array\n";
    for(int i=0; i<7; i++){
        cout<<arr[i]<<" ";
    }

    return 0;

}