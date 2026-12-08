class Solution {
public:
    int pallindrome(string &s, string &t,int i, int j){
        if(i>=s.size())return -1;
        if(s[i]==t[j]) return i;
        return pallindrome(s,t,i+1,j+1);
    }
    int firstMatchingIndex(string s) {
        string t=s;
        reverse(t.begin(),t.end());
        return pallindrome(s,t,0,0);
    }
};