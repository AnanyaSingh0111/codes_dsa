class Solution {
public:
    long long digitSum(int n){
        long long sum=0;
        while(n){
            int rem=n%10;
            sum+=rem;
            n/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        long long count=0;
        unordered_map<int,int>mp;
        for(int j=d;j<n;j++){
            int i=j-d;
            mp[digitSum(nums[i])]++;
            int sum=digitSum(nums[j]);
            count+=mp[sum];
        }
        return count;
    }
};