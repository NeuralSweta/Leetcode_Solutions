class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n=nums.size(); 
         deque<int>dq;
         int ans=0, last=0; // last: idx of subarray that contains k odd no
         for(int i=0;i<n;i++){
            if(nums[i]%2==1)dq.push_back(i); // if no. odd- store idx
            while(dq.size()>k){
                last=dq.front()+1;
                dq.pop_front();
            }
            if(dq.size()==k)ans+=(dq.front()-last+1); // cnt= r-l+1
         }
         return ans;
    }
};