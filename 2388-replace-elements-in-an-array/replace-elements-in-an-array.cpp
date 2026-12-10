class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        int m=operations.size();
        for(int j=0;j<m;j++){
            mp[operations[j][1]]=mp[operations[j][0]];
            nums[mp[operations[j][0]]]=operations[j][1];  
        }
        return nums;
    }
};