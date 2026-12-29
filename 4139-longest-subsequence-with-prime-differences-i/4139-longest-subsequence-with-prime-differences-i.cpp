class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        int i=0;
        while(i<n)
        {
            count++;
            i+=2;
        }
        return count;
    }
};