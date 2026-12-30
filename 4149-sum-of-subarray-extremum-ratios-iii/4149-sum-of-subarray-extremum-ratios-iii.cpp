class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        long long count=0;
        long long ans=0;
        for(int i=0;i<n;i++){
            count=1;
            while(i+1<n && nums[i]==nums[i+1]){
                count++;
                i++;
            }
            ans+=(count*(count+1))/2;
        }
        return ans;
    }
};