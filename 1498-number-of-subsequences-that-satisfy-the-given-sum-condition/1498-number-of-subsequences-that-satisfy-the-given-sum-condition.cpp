class Solution {
public:
    int MOD=1e9+7;
    int numSubseq(vector<int>& nums, int target) {
        ranges::sort(nums);
        int n=nums.size();
        int i=0,j=n-1;
        long long ans=0;
        vector<int>power(n,1);
        for(int k=1;k<n;k++)power[k]=(power[k-1]*2LL)%MOD; // count power as at every step their is 2 choice pick/skip (2^n)=2^(j-i) subsequence form by taking nums[i] as minimum 
        while(i<=j){
            if(nums[i]+nums[j]>target)j--;
            else{
                ans= (ans+power[j-i])%MOD;
                i++; // move minimum
            }
        }
        return ans;
    }
};