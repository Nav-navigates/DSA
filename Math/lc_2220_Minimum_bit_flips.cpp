#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int minBitFlips(int start, int goal) {
        int i;
        int j;
        long long int count =0;
        while(start >0 || goal >0){
            i = start&1;
            j = goal&1;
            if(i == j){
               start = start >> 1;
                goal = goal >> 1;
            }else if( i != j){
                count ++;
                start = start >> 1;
                goal = goal >> 1;
            }
        }
        return count;
    }
};