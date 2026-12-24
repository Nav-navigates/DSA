#include<iostream>
#include<string>
using namespace std;
class Solution {
public:
    void Sol( int idx, vector<int> & nums , vector<int> &curr, vector<vector<int>> &ans){
       
       if(idx == nums.size()){
        ans.push_back(curr);
        return;
       }
       curr.push_back(nums[idx]);
        
        Sol(idx+1, nums, curr, ans);
        curr.pop_back();
        Sol(idx+1, nums, curr, ans);
        
       


    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> curr;
        if(nums.empty()) return ans;

        Sol(0, nums, curr, ans);
        return ans;
    }
};