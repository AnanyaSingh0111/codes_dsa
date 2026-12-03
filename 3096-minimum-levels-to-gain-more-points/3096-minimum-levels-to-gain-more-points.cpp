class Solution {
public:
    int minimumLevels(vector<int>& possible) {
        int n=possible.size();
        for(int i=0;i<n;i++){
            if(possible[i]==0)
            possible[i]=-1;
        }
        vector<int>preSum(n);
        preSum[0]=possible[0];
        for(int i=1;i<n;i++){
            preSum[i]=preSum[i-1]+possible[i];
        }
        int sum=preSum[n-1];
        for(int i=0;i<n-1;i++){
            int alice=preSum[i];
            int bob=sum-alice;
            if(alice>bob)
            return i+1;
        }
        return -1;
    }
};