class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s1="";
        for(string ss:words){
            s1+=ss;
            if(s==s1)return true;
        }
        return false;
    }
};