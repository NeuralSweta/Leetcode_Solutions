class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int maxArea=0;
        int nse=0, pse=0;
        for(int i=0;i<heights.size();i++){
            while(!st.empty() && heights[st.top()]>heights[i]){
                int ele= st.top();
                st.pop();
                 nse=i;
                 pse= st.empty()?-1: st.top();
                 maxArea= max(maxArea, (heights[ele]*(nse-pse-1)));
            }
            st.push(i);
        }
        while(!st.empty()){
            nse=heights.size();
            int ele= st.top();
            st.pop();
            pse=st.empty()?-1:st.top();
            maxArea= max(maxArea,(nse-pse-1)*heights[ele]);
        }
        return maxArea;
    }
};