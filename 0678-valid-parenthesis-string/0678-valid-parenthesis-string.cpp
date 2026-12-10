class Solution {
public:
    bool checkValidString(string s) {
        // greedy : range based approach
        int n=s.size();
        int min=0, max=0;
        for(int i=0;i<n;i++){
            if(s[i]=='('){min++; max++; }
            else if(s[i]==')'){ min--; max--; }
            else{ min--; max++; } // * found ; range: {-1,0,+1}
            if(min<0)min=0;
            if(max<0)return false;
        }
        return min==0 ;
    }
};