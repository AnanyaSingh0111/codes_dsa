class Solution {
public:
    long long calculateScore(vector<string>& instructions, vector<int>& values) {
        int n=values.size();
        long long score=0;
        vector<int>visited(n,0);
        int i=0;
        while(i>=0 && i<n){
            if(visited[i]==1)
            break;
            visited[i]=1;
            if(instructions[i]=="jump"){
                i=i+values[i];
            }
            else if(instructions[i]=="add"){
                score+=values[i];
                i++;
            }
        }
        return score;
    }
};