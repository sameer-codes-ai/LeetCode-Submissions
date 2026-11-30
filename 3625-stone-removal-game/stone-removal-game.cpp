class Solution {
public:
    bool canAliceWin(int n) {
        int c=10;
        while(n-c>=0){
            n-=c;
            c--;
            cout<<n<<" ";
        }
        if(c%2==0)return false;
        return true;
    }
};