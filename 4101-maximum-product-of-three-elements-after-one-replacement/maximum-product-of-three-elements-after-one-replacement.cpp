class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx=0,smx=mx;
        for(int i:nums){
            long long val=abs(i);
            if(val>=mx){
                smx=mx;
                mx=val;
            }else if(val<mx && val>smx){
                smx=val;
            }

        }
        return mx*smx*100000LL;
    }
};