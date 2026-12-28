class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int len=0, maxi=0;
        for(int i=0;i<n;i++){
           vector<int>hash(256,0);
           for(int j=i;j<n;j++){
            if(hash[s[j]]==1)break;
            len=j-i+1;
            maxi=max(maxi,len);
            hash[s[j]]=1;
           }
        }
        return maxi;
    }
};