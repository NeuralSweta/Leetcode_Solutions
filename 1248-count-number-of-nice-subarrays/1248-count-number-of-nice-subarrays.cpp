class Solution {
public:
     int helper(vector<int>& nums, int k){
     int n=nums.size();
        int l=0, r=0,sum=0, cnt=0;
        while(r<n){
            sum+=(nums[r]%2); // no. of odd elements in curr window
            while(sum>k){
                sum-= (nums[l]%2);
                l++;
            }
            cnt+=(r-l+1);
            r++;
        }
        return cnt;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return helper(nums,k)-helper(nums,k-1);
    }
};