class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int> lmax(n);
        vector<int> rmax(n);
        int m=INT_MIN;
        for(int i=0;i<n;i++){
            if(height[i]>m){
                m=height[i];
            }
            lmax[i]=m;
        }
        m=INT_MIN;
        for(int i=n-1;i>=0;i--){
            if(height[i]>m){
                m=height[i];
            }
            rmax[i]=m;
        }

        int ans=0;
        for(int i=0;i<n;i++){
            if(height[i]<lmax[i] && height[i]<rmax[i]){
                ans+=min(lmax[i],rmax[i])-height[i];
            }
        }
        return ans;
    }
};