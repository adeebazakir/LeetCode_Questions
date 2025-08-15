#include<iostream>
#include<vector>
using namespace std;
    vector<int> runningSum(vector<int>& nums) {
        int size=nums.size();
        int array[size];
        for(int i=nums.size()-1;i>=0;i--)
        {
            for(int j=i;j>=0;j--)
            {
                array[i]=array[i]+nums[j];
            }
        }  
        return nums;
    }     
}
