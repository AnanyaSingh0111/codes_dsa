class Solution {//optimal tc-O(2n) sc-O(k)
public:
    int atMostK(vector<int>& nums,int k){
         int n=nums.size();
        int l=0,r=0;
        int count=0;
        unordered_map<int,int>mp;
        while(r<n){
            mp[nums[r]]++;
            while(mp.size()>k){
                mp[nums[l]]--;
                if(mp[nums[l]]==0)
                mp.erase(nums[l]);
                l++;
            }
            count+=(r-l+1);
            r++;
        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
       return atMostK(nums,k)-atMostK(nums,k-1);
    }
};