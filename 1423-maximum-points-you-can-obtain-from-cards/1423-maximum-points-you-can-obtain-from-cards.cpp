class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int lSum= accumulate(cardPoints.begin(),cardPoints.begin()+k,0);
        int rSum=0, maxSum=lSum;
        int r=n-1;
        for(int i=k-1;i>=0;i--){
            lSum-=cardPoints[i];
            rSum+=cardPoints[r];
            r--;
            maxSum=max(maxSum,lSum+rSum);
        }
        return maxSum;
    }
};