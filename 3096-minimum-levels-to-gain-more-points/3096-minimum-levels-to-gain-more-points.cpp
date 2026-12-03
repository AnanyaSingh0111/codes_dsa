class Solution {
public:
    int minimumLevels(vector<int>& possible) {
        int n=possible.size();

        int sum=0;
        for(int x:possible){
            if(x==1)
            sum+=1;
            else
            sum-=1;
        }
        int alice=0;
        for(int i=0;i<n-1;i++){
            if(possible[i]==1)
            alice+=1;
            else
            alice-=1;
            int bob=sum-alice;
            if(alice>bob)
            return i+1;
        }
        return -1;
    }
};