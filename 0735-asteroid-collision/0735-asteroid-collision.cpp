class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n= asteroids.size();
        vector<int>ds;
        for(int i=0;i<n;i++){
           if(asteroids[i]>0)ds.push_back(asteroids[i]);
           else{
            while(!ds.empty() && ds.back()>0 && ds.back()<abs(asteroids[i])){
                ds.pop_back();
            }
            if(!ds.empty() && ds.back()==abs(asteroids[i]))ds.pop_back();
            else if(ds.empty()||ds.back()<0)ds.push_back(asteroids[i]);
           }
        }
        return ds;
    }
};