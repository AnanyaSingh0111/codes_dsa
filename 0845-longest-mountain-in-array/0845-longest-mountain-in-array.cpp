class Solution {
public:
    int longestMountain(vector<int>& arr) {
        if(arr.size()<3)
        return 0;
        int n=arr.size();
        int ind=-1;
        int ans=0;
        for(int i=1;i<n-1;i++){
            if(arr[i-1]<arr[i] && arr[i]>arr[i+1]){
            ind=i;
            int left=ind;
            int right=ind;
            while(left>0 && arr[left]>arr[left-1])
            left--;
            while(right<n-1 && arr[right]>arr[right+1])
            right++;
            ans=max(ans,right-left+1);
            }
        }
        return ans;
    }
};