class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++){
            mp[arr[i]]++;
        }
        int count=1;
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1){
                if(count==k)return arr[i];
                count++;
            }
        }
        return "";
    }
};