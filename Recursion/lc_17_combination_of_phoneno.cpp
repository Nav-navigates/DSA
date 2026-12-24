#include<iostream>
#include<string>
using namespace std;
class Solution {
public:
void Sol(int idx, string digits, string s, vector<string>&ans ){
    string mapping[] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    if(idx == digits.size()){
        ans.push_back(s);
        return;
    }
    string letters = mapping[digits[idx] - '0'];
    for(int i=0; i< letters.size(); i++){
        s.push_back(letters[i]);
        Sol(idx+1, digits, s, ans);
        s.pop_back();
    }
    

}
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if(digits.empty()) return ans;

        Sol(0, digits, "", ans);
         return ans;
    }
};