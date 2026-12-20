#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxx =0 ;
        int tempmax=0;
        for (int n:nums){
            if(n==1){
                tempmax++;
                maxx  = max(maxx,tempmax);

            }
            else{
                tempmax=0;
            }
        }
        return maxx;
        
    }
};