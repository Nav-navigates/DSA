#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int hammingWeight(int n) {
        int sum =0;
        while(n>0){
            int last= n&1;
            sum = sum+ last;
            n=n>>1;
        }
        return sum;
    }
};