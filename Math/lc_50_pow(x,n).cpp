#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    double myPow(double x, int n) {
         long double ans =1;
         long double base =x;
         long long power =n;
         if(power<0){
            base =1/base;
            power = -power;
         }
        while(power>0){
            int lastbit = power&1;
            if(lastbit ==1){
                ans = ans *base;
            }
            base = base*base;
            power = power>>1;
        }
        return ans;
    }
};