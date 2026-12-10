class Solution {
public:
    bool helper(string &s, int i, int cnt,vector<vector<int>>&dp){
        int n= s.size();
        if(cnt<0)return false;
        if(i==n)return cnt==0;
        if(dp[i][cnt]!=-1)return dp[i][cnt];
        if(s[i]=='(')return dp[i][cnt]=helper(s,i+1,cnt+1,dp);
        else if(s[i]==')')return dp[i][cnt]=helper(s,i+1,cnt-1,dp);
        else{
            return dp[i][cnt]= (helper(s,i+1,cnt+1,dp)|| helper(s,i+1,cnt-1,dp)|| helper(s,i+1,cnt,dp));
        }
    }
    bool checkValidString(string s) {
        int n=s.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
       return helper(s,0,0,dp);
    }
};