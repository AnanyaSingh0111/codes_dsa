class Solution {
public:
    int minimumLength(string s) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        for(auto &it:mp){
            while(it.second>=3)
            it.second-=2;
        }
        int sum=0;
        for(auto &it:mp){
            sum+=it.second;
        }
        return sum;
    }
};