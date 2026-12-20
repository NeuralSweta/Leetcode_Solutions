class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n= nums.size();
        int cnt=1; long long sum=0;
        for(int i=1;i<n;i++){
           if(nums[i]==nums[i-1])cnt++; //when num==deno then only contibute 1
           else{
              sum+= (1LL*cnt*(cnt+1)/2);// when deno>num contribute 0
              cnt=1;
           }
        }
           sum+= (1LL*cnt*(cnt+1)/2);
           return sum;
    }
};