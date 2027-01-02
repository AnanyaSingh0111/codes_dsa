class Solution {
public:
    int minimumOperations(string num) {
        vector<string>temp={"00","25","50","75"};
        int n=num.size();
        int ans=n;
        for(string p:temp){
            int i=n-1;
            while(i>=0 && num[i]!=p[1]){
                i--;
            }
            if(i<0)
            continue;
            int j=i-1;
            while(j>=0 && num[j]!=p[0]){
                j--;
            }
            if(j>=0){
                ans=min(ans,(n-i-1)+(i-j-1));
            }
        }
        for(int i=0;i<n;i++){
            if(num[i]=='0'){
                ans=min(ans,n-1);
                break;
            }
        }
        return ans;
    }
};