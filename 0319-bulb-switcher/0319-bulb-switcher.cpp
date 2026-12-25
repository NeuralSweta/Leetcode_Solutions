class Solution {
public:
    int bulbSwitch(int n) {
       //Round 1: turn on all bulbs
       //Round 2: toggle 2k th bulb
       //Round 3: toggle 3k th bulb
       // Round i: toggle ith bulb

       // eg: n= 4 bulbs, toggle by 1(ON),2(Off),4(ON): 3 toggle- ON
       // n=6 : toggle by 1,2,3,6 - 4 toggle - OFF
       // n=8: toggle by 1,2,4,8- 4 toggle - OFF
       //n=16: toggle by 1,2,4,8,16- 5 toggle- ON

       //means if toggle by perfect square - ON
       //else OFF

       // so for n=4, ON position are: 1,2 -> ans=sqrt(n)=2
       //n=10, ON position are: 1,2,3 -> ans=sqrt(n)=3
        return sqrt(n);
    }
};