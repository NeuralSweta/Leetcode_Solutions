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
     vector<int> PSE(vector<int>& nums) {
        int n=nums.size();
        vector<int>psee(n);
        stack<int>st;
        for(int i=0;i<n;i++){
           while(!st.empty() && nums[st.top()]>=nums[i]){
            st.pop();
           }
            psee[i]=st.empty() ? -1:st.top();
           st.push(i);
        }
        return psee;
    }

    int largestRectangleArea(vector<int>& heights) {
        vector<int>nse= NSE(heights);
        vector<int>pse= PSE(heights);
        int maxi=0;
        for(int i=0;i<heights.size();i++){
            maxi=max(maxi,heights[i]*(nse[i]-pse[i]-1));
        }
        return maxi;
    }
};