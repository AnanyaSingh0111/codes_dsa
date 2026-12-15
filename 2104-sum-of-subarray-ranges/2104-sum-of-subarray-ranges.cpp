class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<long long>leftMin(n),rightMin(n);
        vector<long long>rightMax(n),leftMax(n);
        stack<int>st;
        
        //prev smaller
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i])
            st.pop();
            if(st.empty())leftMin[i]=i+1;
            else
            leftMin[i]=i-st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();

        //next smaller
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]) 
            st.pop();
            if(st.empty())
            rightMin[i]=n-i;
            else
            rightMin[i]=st.top()-i;
            st.push(i);
        }
        while(!st.empty()) st.pop();

        //prev greater
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]<nums[i])
            st.pop();
            if(st.empty())
            leftMax[i]=i+1;
            else
            leftMax[i]=i-st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();

        //next greater
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i])
            st.pop();
            if(st.empty())
            rightMax[i]=n-i;
            else
            rightMax[i]=st.top()-i;
            st.push(i);
        }
        while(!st.empty()) st.pop();
        long long sumMin=0,sumMax=0;
        for(int i=0;i<n;i++){
            sumMin+=1LL*nums[i]*leftMin[i]*rightMin[i];
            sumMax+=1LL*nums[i]*leftMax[i]*rightMax[i];
        }
        return sumMax-sumMin;
    }
};