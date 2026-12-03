class Solution {
public:
    long long minOperationsToMakeMedianK(vector<int>& nums, int k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int ind=n/2;
        long long count=0;
        for(int i=0;i<ind;i++){
            if(nums[i]>k)
            count+=nums[i]-k;
        }
        if(nums[ind]<k)
        count+=k-nums[ind];
        else
        count+=nums[ind]-k;
        for(int i=ind+1;i<n;i++){
            if(nums[i]<k)
            count+=k-nums[i];
        }
        return count;
    }
};