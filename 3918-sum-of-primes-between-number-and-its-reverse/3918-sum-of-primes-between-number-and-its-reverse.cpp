class Solution {
public:
    bool prime(int n){
        if(n<2)
        return false;
        for(int i=2;i*i<=n;i++){
            if(n%i==0)
            return false;
        }
        return true;
    }
    int sumOfPrimesInRange(int n) {
        int num=n;
        int num2=0;
        while(num){
            int rem=num%10;
            num2=num2*10+rem;
            num/=10;
        }
        int left=min(n,num2);
        int right=max(n,num2);
        int sum=0;
        for(int i=left;i<=right;i++){
            if(prime(i))
            sum+=i;
        }
        return sum;
    }
};