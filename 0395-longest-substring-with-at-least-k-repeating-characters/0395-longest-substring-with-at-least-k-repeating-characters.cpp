class Solution {
public:
    int helper(string &s, int start, int end,int k){
        if(end-start<k)return 0;
        int freq[26]={0};
        for(int i=start;i<end;i++) freq[s[i]-'a']++;
        for(int i=start;i<end;i++){
            if(freq[s[i]-'a']<k){
                char ch=s[i];
                int left=helper(s,start,i,k);
                int j=i+1;
                while(j<end && s[j]==ch)j++;
                int right=helper(s,j,end,k);
              return max(left,right);
            }
        }
        return end-start;
    }
    int longestSubstring(string s, int k) {
        return helper(s,0,s.size(),k);
    }
};