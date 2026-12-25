#include<iostream>
using namespace std;
class Solution {
public:
    void Sol(vector<int> &nums, vector<int> &curr, vector<vector<int>> &ans){
        if(curr.size() == nums.size()){
            ans.push_back(curr);
            return;
        }
        for(int i=0; i< nums.size(); i++){
            bool used = false;
            for(int j=0; j< curr.size(); j++){
                if(nums[i] == curr[j]){
                    used = true;
                    break;
                }
                 
          
            }
            if(used==false){
                curr.push_back(nums[i]);
                  Sol(nums, curr, ans);
            curr.pop_back();
            }
           
        }

    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> curr;
        vector<vector<int>> ans;

        if(nums.empty()) return ans;

        Sol(nums, curr, ans);
        return ans;
    }
};