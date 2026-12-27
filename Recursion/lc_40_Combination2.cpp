#include<iostream>
#include<vector>
using namespace std;class Solution {
public:
    void sol(int idx, int target , vector<int> &curr, int sum, vector<int> &candidates, vector<vector<int>> &ans){
        sort(candidates.begin(), candidates.end());
            if(sum == target){
                ans.push_back(curr);
                return;
            }
        if(sum> target || idx == candidates.size()){
            return;
        }
    for(int i =idx; i< candidates.size(); i++){
        if(i> idx && candidates[i] == candidates[i-1]){
            continue;
        }
        if(candidates[i] > target){
            break;
        }
         //include
    curr.push_back(candidates[i]);
    sum+= candidates[i];
    sol(i+1, target, curr, sum, candidates,ans);
    curr.pop_back();
    sum = sum- candidates[i];

    
    }
    }
   
   

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> curr;
        vector<vector<int>> ans;

        sol(0, target, curr, 0, candidates, ans);
        return ans;
    }
};