class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int>hash(256,-1);
        int n=s.size();
        int l=0, r=0, len=0, maxi=0;
        while(r<n){
            if(hash[s[r]]!=-1){  // char appear
                if(hash[s[r]]>=l) l=hash[s[r]]+1; // place l ahead that char
            }
            //no repeating char, so move ahead inc len
            len=r-l+1;
            maxi=max(maxi,len);
            hash[s[r]]=r; //store curr char idx 
            r++;
        }
        return maxi;
    }
};