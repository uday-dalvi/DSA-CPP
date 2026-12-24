#include <iostream>
#include <vector>
using namespace std;

class Solution{
    public:
    vector<int> sortedSquares(vector<int> &nums){
        int i=0;
        int j=nums.size()-1;
        vector <int> arr(nums.size());
        int k=nums.size()-1;
        while(i<=j){
            if(nums[i]*nums[i]>=nums[j]*nums[j]){
                arr[k]=nums[i]*nums[i];
                i++;
            }
            else{
                arr[k]=nums[j]*nums[j];
                j--;
            }
            k++;
        }
        return arr;
    }
};