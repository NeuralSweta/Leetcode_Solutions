class Solution {
public:
    int subarrayGCD(vector<int>& arr, int k) {
        
        int n = arr.size();
        int ans = 0;

        map<int,int> dp;
        for(int i=0; i<n; i++){

            map<int,int> temp;
            if(arr[i] % k ==0){

                dp[arr[i]]++;

                for(auto &[x, y]: dp){

                    temp[gcd(x, arr[i])] += y;
                }

            }

            ans += temp[k];
            swap(temp, dp);
        }

        return ans;
    }
};