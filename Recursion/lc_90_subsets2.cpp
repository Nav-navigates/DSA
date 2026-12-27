#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:

    void sol(int idx , vector<int> &curr, vector<int> nums, vector<vector<int>> &ans){
        sort(nums.begin(), nums.end());
        if(idx == nums.size()){
            ans.push_back(curr);
            return;
        }
        ans.push_back(curr);
        for(int i =idx; i<nums.size(); i++){
            if(i> idx && nums[i] == nums[i-1]){
                continue;
            }
            curr.push_back(nums[i]);
            sol(i+1, curr, nums, ans);
            curr.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> curr;
        vector<vector<int>> ans;

        sol(0,curr, nums, ans);
        return ans;
    }
};