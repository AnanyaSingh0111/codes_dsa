class Solution {
public:
    int reverseDegree(string s) {
        int n=s.size();
        int sum=0;
        for(int i=1;i<=n;i++){
            int prod=i*(26-(s[i-1]-'a'));
            sum+=prod;
        }
        return sum;
    }
};