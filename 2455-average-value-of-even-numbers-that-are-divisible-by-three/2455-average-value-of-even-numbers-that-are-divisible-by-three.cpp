class Solution {
public:
    int averageValue(vector<int>& nums) {
        int avg=0;
        int num=0;
        int sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]%2==0 && nums[i]%3==0){
                sum+=nums[i];
                num++;
            }
        }
        if(num==0)
        return 0;
        return (sum/num);
    }
};