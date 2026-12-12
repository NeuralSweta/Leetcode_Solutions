class Solution {
public:
    void prefixMax(vector<int>&arr,vector<int>&prefix){
       prefix[0]=arr[0];
       for(int i=1;i<arr.size();i++){
        prefix[i]=max(prefix[i-1],arr[i]);
       }
    }
    void suffixMax(vector<int>&arr,vector<int>&suffix){
        int n= arr.size();
       suffix[n-1]=arr[n-1];
       for(int i=n-2;i>=0;i--){
        suffix[i]=max(suffix[i+1],arr[i]);
       }
    }
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int> prefix(n),suffix(n);
        prefixMax(height,prefix);
        suffixMax(height,suffix);
         int total=0;
         for(int i=0;i<n;i++){
            int leftMax=prefix[i];
            int rightMax= suffix[i];
            if(height[i]<leftMax && height[i]<rightMax)total+= min(leftMax,rightMax)-height[i];
         }
         return total;
    }
};