class Solution {
public:
    int flipLights(int n, int presses) {
        set<string>st;
        int len=min(n,6); //LCM(2,3)=6 (flip repeat after 2 in odd/even, after 3 in 4th bulb)
        for(int mask=0;mask<16;mask++){ // 2^4=16 (4 bulbs, each has 2 choice(on/off))
        int cnt= __builtin_popcount(mask); // no. of btn whose effect is active
        if(cnt>presses|| (presses-cnt)%2!=0)continue;
        string s(len,'1');// s=bulbs
        for(int j=1;j<=len;j++){
            if(mask&1)s[j-1]=(s[j-1]=='1'?'0':'1'); //btn 1
            if(mask&2 && j%2==0)s[j-1]=(s[j-1]=='1'?'0':'1'); //btn 2
            if(mask&4 && j%2==1)s[j-1]=(s[j-1]=='1'?'0':'1'); //btn 3
            if(mask&8 && (j-1)%3==0)s[j-1]=(s[j-1]=='1'?'0':'1'); //btn 4       
        }
        st.insert(s);
        }
        return st.size();
    }
};