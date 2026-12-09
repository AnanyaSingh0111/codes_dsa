class Solution {
public:
    bool checkGoodInteger(int n) {
        int num=n;
        int sum=0;
        int square=0;
        while(num){
            int rem=num%10;
            sum+=rem;
            square+=rem*rem;
            num/=10;
        }
        return square-sum>=50;
    }
};