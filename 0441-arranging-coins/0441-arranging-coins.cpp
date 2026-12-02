class Solution {
public:
    int arrangeCoins(int n) {
        int num=n;
        int ind=1;
        for(int i=1;i<n;i++){
            num-=i;
            if(i+1<=n && num-(i+1)<0){
                ind=i;
                break;
            }
        }
return ind;
    }
};