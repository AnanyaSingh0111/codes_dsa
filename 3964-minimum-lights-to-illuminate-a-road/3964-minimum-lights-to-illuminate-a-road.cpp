class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>visited(n,0);
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int j=lights[i];
                int l=max(0,i-j);
                int r=min(n-1,i+j);
                diff[l]++;
                diff[r+1]--;
            }
        }
        int coverage=0;
        for(int i=0;i<n;i++){
            coverage+=diff[i];
            if(coverage>0){
                visited[i]=1;
            }
        }
        int count=0;
        int i=0;
        while(i<n){
            if(visited[i]==1)
            i++;
            else{
                int pos=min(n-1,i+1);
                count++;
                i=pos+2;
            }
        }
        return count;
    }
};