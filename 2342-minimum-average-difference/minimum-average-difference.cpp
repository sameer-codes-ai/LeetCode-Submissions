class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int nf=1,nl=n-nf;
        int ansv=INT_MAX, ans=-1;
        long long sf=0,sl=0;
        long long sum=0;
        for(int i:nums)sum+=i;
        for(int i=0;i<n;i++){
            nf=i+1;
            nl=n-nf;
            sf+=nums[i];
            sl=sum-sf;
            long long la=(sf/nf);
            long long ra=(nl!=0)?(sl/nl):0;
            long long ad=abs(la-ra);
            if(ad<ansv){
                ansv=ad;
                ans=i;
            }
        }
        return ans;
    }
};