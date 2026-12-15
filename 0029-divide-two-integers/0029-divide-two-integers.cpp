class Solution {
    #define ll long long
public:

    int divide(int dividend, int divisor) {
        if(dividend==divisor)return 1;
        if(dividend==INT_MIN && divisor==-1)return INT_MAX;
        bool sign=true; //+ve
        if(dividend<0 && divisor>0)sign=false;
        if(dividend>=0 && divisor<0)sign=false;
        ll num= llabs((ll)dividend);
        ll deno= llabs((ll)divisor);
        ll ans=0;
        while(num>=deno){
            int cnt=0;
            while(num>=(deno<<(cnt+1)))cnt++; //deno* 2^(cnt+1)
            ans+=(1<<cnt); //2^cnt
            num=num-(deno<<cnt);
        }
        if(ans>INT_MAX && sign)return INT_MAX; //2^31
        if(ans>INT_MAX && !sign)return INT_MIN; //-2^31
        return sign?ans:(int)(-ans);
    }
};