class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n=nums.size();
        int k=accumulate(nums.begin(),nums.end(),0); //count total no of 1s
        int zeroes=0, ans=1e9;
        for(int i=0;i<n+k;i++){ //window of size ones
            if(nums[i%n]==0)zeroes++;
            if(i>=k && nums[(i-k)%n]==0)zeroes--;
            if(i>=k-1)ans=min(ans,zeroes);
        }
        return ans;
    }
};