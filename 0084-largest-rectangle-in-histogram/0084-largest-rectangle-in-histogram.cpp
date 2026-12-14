class Solution {//chatgpt optimal tc-O(n) sc-O(n)
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        stack<int>st;
        int maxi=0;
        for(int i=0;i<=n;i++){
            while(!st.empty() &&
                 (i==n || heights[st.top()]>=heights[i])) {
                int height=heights[st.top()];
                st.pop();
                int width;
                if(st.empty())
                    width=i;
                else
                    width=i-st.top()-1;
                int area=height*width;
                maxi=max(maxi,area);
            }
            st.push(i);
        }
        return maxi;
    }
};