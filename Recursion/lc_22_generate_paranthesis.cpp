#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Solution {
public:
    void sol(int open, int close, int n, string s, vector<string> &ans){
        if(s.size() == 2*n){
            ans.push_back(s);
            return;
        }
       if(open < n){
        sol(open+1,close, n, s+ "(", ans);
       }
       if(close <open){
        sol(open, close+1, n, s+")", ans);
       }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        sol(0,0,n,"",ans);
        return ans;
    }
};