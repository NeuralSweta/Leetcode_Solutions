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
    int maximalRectangle(vector<vector<char>>& mat) {
        if(mat.empty()||mat[0].empty())return 0;
        int n= mat.size();
        int m= mat[0].size();
        int maxArea=0;
        vector<vector<int>>pSum(n,vector<int>(m,0));
        for(int j=0;j<m;j++){
            int sum=0;
            for(int i=0;i<n;i++){
                if(mat[i][j]=='1')sum++;
                else sum=0;
                pSum[i][j]=sum;
            }
        }
        for(int i=0;i<n;i++){
            int area= largestRectangleArea(pSum[i]);
            maxArea= max(maxArea,area);
        }
        return maxArea;
    }
};