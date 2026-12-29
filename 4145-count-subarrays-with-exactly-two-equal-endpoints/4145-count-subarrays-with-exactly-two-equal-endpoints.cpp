class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int x:nums){
            mp[x]++;
        }
        int count=0;
        for(auto &it:mp){
            if(it.second>=2){
                count+=it.second-1;
            }
        }
        return count;
    }
};