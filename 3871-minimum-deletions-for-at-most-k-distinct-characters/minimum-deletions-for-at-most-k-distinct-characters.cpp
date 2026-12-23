class Solution {
public:
    static bool check(pair<char, int>& a, pair<char, int>& b){
        return a.second<b.second;
    }
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(char i:s){
            mp[i]++;
        }
        if(k==mp.size())return 0;
        vector<pair<char, int>> vec;
        for(auto i:mp){
            vec.push_back({i.first, i.second});
        }
        sort(vec.begin(), vec.end(),check);
        int ans=0;
        int n=vec.size();
        for(int i=0;i<n-k;i++){
            ans+=vec[i].second;
        }
        return ans;
    }
};