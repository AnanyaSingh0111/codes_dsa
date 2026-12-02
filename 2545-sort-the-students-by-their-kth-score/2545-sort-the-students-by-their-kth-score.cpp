class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) {
        int n=score.size();
        int m=score[0].size();
        vector<int>store;
        for(int i=0;i<n;i++){
            store.push_back(score[i][k]);
        }
        sort(store.begin(),store.end(),greater<int>());
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(score[j][k]==store[i]){
                swap(score[i],score[j]);
                break;
                }
            }
        }
        return score;
    }
};