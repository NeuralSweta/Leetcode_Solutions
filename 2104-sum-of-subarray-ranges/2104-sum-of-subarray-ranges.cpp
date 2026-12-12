class Solution {
public:
    vector<int> NSE(vector<int>& nums) {
        int n=nums.size();
        vector<int>nge(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
           while(!st.empty() && nums[st.top()]>=nums[i]){
            st.pop();
           }
            nge[i]=st.empty() ? n:st.top();
           st.push(i);
        }
        return nge;
    }
     vector<int> PSEE(vector<int>& nums) {
        int n=nums.size();
        vector<int>psee(n);
        stack<int>st;
        for(int i=0;i<n;i++){
           while(!st.empty() && nums[st.top()]>nums[i]){
            st.pop();
           }
            psee[i]=st.empty() ? -1:st.top();
           st.push(i);
        }
        return psee;
    }

    long long sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        vector<int> nse= NSE(arr);
        vector<int> psee= PSEE(arr);
        long long total=0;
        int mod=1e9+7;
        for(int i=0;i<n;i++){
           long long left=i-psee[i];
           long long right= nse[i]-i;
            total= (total + right*left*arr[i]);
        }
        return total;
    }

    vector<int> NGE(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        stack<int> st;

        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            ans[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return ans;
    }

    vector<int> PGEE(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            ans[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return ans;
    }
    long long sumSubarrayMax(vector<int>& arr) {
        int n=arr.size();
        vector<int> nge= NGE(arr);
        vector<int> pgee= PGEE(arr);
        long long total=0;
        int mod=1e9+7;
        for(int i=0;i<n;i++){
           long long left=i-pgee[i];
           long long right= nge[i]-i;
            total= (total + right*left*arr[i]);
        }
        return total;
    }
    long long subArrayRanges(vector<int>& nums) {
        return  sumSubarrayMax(nums) - sumSubarrayMins(nums);
    }
};