#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:

    void sol(int idx, vector<int> &curr, int sum, int target , vector<int> &candidates, vector<vector<int>> &ans){
            
       
            if(sum == target){
                ans.push_back(curr);
                return;
            }
            if(sum>target || idx == candidates.size()){
                return;
            }
        
        curr.push_back(candidates[idx]);
        sum += candidates[idx];
        sol(idx, curr, sum, target, candidates, ans);
     curr.pop_back();
     sum= sum- candidates[idx];

     sol(idx+1, curr, sum, target, candidates, ans);


    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> curr;
        vector<vector<int>> ans;
        sol(0, curr, 0, target, candidates, ans);
        return ans;
    }
};