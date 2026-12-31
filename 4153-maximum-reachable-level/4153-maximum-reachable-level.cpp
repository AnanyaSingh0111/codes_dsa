class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int time=0;
        while(time<=t){
            if(x<70){
                time+=fastRate;
            }
            else{
                time+=slowRate;
            }
            if(x>=100)
            return 100;
            x+=1;
        }
        return x-1;
    }
};