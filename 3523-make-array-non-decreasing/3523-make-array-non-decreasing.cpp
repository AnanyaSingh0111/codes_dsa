class Solution {
public:
    int maximumPossibleSize(vector<int>& nums) {
        stack<int>st;
        for(int x:nums){
            while(!st.empty() && st.top()>x){
                x=max(x,st.top());
                st.pop();
            }
            st.push(x);
        }
        return st.size();
    }
};