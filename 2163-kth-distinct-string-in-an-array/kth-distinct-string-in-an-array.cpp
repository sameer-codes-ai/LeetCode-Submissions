class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans="";
        int n=arr.size();
        unordered_map<string, int> mp;
        for(string s:arr){
            mp[s]++;
        }
        int c=0;
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1)c++;
            if(c==k)return arr[i];
        }
        return "";
    }
};