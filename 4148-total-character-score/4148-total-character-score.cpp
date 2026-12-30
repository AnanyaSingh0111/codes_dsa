class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        for(char ch:word){
            mp[ch]++;
        }
        int count=0;
        for(char ch=0;ch<chars.size();ch++){
            count+=min(limits[ch],mp[chars[ch]]);
        }
        return count;
    }
};