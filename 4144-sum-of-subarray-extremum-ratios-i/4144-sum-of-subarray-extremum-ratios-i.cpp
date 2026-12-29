class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double ans=0;
        for(int i=0;i<n;i++){
            int maxi=INT_MIN;
            int mini=INT_MAX;
            for(int j=i;j<n;j++){
                maxi=max(maxi,nums[j]);
                mini=min(mini,nums[j]);
                ans+=(double)maxi/mini;
        }
        }
        return ans;
    }
};