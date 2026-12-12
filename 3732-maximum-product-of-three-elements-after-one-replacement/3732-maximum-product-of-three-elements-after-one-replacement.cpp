class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long n=nums.size();
        long long largest=-1,smallest=-1;
        long long maxi=LLONG_MIN;
        for(int x:nums){
            if(abs(x)>=maxi){
                smallest=largest;
                maxi=abs(x);
                largest=maxi;
            }
            else if(abs(x)<largest && abs(x)>smallest){
                smallest=abs(x);
            }
        }
        return largest*smallest*100000;
    }

};