#include<iostream>
#include<vector>
using namespace std;
class Solution {
public: 
    void sol(int idx, vector<int> &curr,int k, int n, int target, vector<vector<int>> &ans){
        if(target== 0 && curr.size() == k){
            ans.push_back(curr);
            return;
        }
        if(target < 0 && curr.size() == k){
            return;
        }
        for(int i= idx; i<=9; i++){
           
           curr.push_back(i);
           target= target -i;
           sol(i+1, curr, k, n, target, ans);
           curr.pop_back();
           target = target +i;
        }


    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> curr;
        vector<vector<int>> ans;

        sol(1, curr, k, n, n,ans);
    return ans;
    }
};