class Solution {
    #define ll long long
public:
    int minimumAverageDifference(vector<int>& nums) {
        ll total=accumulate(nums.begin(),nums.end(),0LL);
        ll prefixSum=0;
        ll minDiff= LLONG_MAX;
        int ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            prefixSum+= nums[i];
            ll leftAvg= prefixSum/(i+1);
            ll rightSum= total- prefixSum;
            ll rightAvg=0;
            if(i!=n-1)rightAvg= rightSum/(n-i-1);
            ll diff=abs(leftAvg- rightAvg);
            if(diff<minDiff){
                minDiff=diff;
                ans=i;
            }
        }
        return ans;
    }
};