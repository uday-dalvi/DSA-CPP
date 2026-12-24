#include <iostream>
#include <vector>
using namespace std;

class Solution{
    public:
    int maxArea(vector<int>& height){
        int i=0; 
        int j=height.size()-1;
        int area=0;
        int measure;
        while(i<j){
            measure=(j-1)*min(height[i], height[j]);
            if(measure>area){
                area=measure;
            }
            if(height[i]<height[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return area;
    }
};