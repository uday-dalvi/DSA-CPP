#include <iostream>
using namespace std;

int main(){
    int arr[6]={10, 20, 30, 40, 50};
    int n=5;
    int value =5;

    for(int i=n-1; i>=0; i--){
        arr[i+1]=arr[i];
    }

    arr[0]=value;
    n++;

    for(int i=0; i<6; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

        
