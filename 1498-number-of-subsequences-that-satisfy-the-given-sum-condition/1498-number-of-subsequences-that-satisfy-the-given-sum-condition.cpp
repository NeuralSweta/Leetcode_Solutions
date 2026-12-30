class Solution {
public:
    int MOD=1e9+7;
    int numSubseq(vector<int>& nums, int target) {
        ranges::sort(nums);
        int n=nums.size();
        int i=0,j=n-1;
        long long ans=0;
        vector<int>power(n,1);
        for(int k=1;k<n;k++)power[k]=(power[k-1]*2LL)%MOD;
        while(i<=j){
            if(nums[i]+nums[j]>target)j--;
            else{
                ans= (ans+power[j-i])%MOD;
                i++;
            }
        }
        return ans;
    }
};