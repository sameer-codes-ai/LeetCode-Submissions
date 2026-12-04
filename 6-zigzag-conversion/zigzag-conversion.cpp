class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows==1 || numRows>=s.length())return s;
        vector<string> vec(numRows);
        int cr=0;
        bool down=false;
        for(char c:s){
            vec[cr]+=c;
            if(cr==0 || cr==numRows-1){
                down=!down;
            }
            cr+=down?1:-1;
        }
        string ans="";
        for(string s:vec){
            ans+=s;
        }
        return ans;
    }
};