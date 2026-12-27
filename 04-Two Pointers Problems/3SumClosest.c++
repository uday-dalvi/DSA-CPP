#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

class Solution{
public:
    int threeSumClosest(vector<int>& nums, int target){
        //sort(nums.begin(), nums.end());
        int sum=0;
        int closest=nums[0]+nums[1]+nums[2];
        for(int i=0; i<nums.size()-2; i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            int j=i+1;
            int k=nums.size()-1;
            while(j<k){
                sum=nums[i]+nums[j]+nums[k];
                if(sum==target){
                    return sum;
                }
                if(sum<target){
                    j++;
                }
                else{
                    k--;
                }
                if(abs(sum-target)<abs(closest-target)){
                    closest=sum;
                }
            }
        }
        return 0;
    }
};