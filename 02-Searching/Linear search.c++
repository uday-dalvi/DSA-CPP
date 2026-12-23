#include <iostream>
using namespace std;

int main(){
    int arr[5]={5, 7, 9, 23, 76};
    int key;
    int found=0;
    int n=5;
    cout<<"Enter the key to search: ";
    cin>>key;

    for(int i=0; i<n; i++){
        if(key==arr[i]){
            found=1;
            cout<<"The key is found at position"<< i+1<<".";
            break;
        }
    }

    if(found==0){
            cout<<"The key is not present in the array.";
    }

    return 0;
}