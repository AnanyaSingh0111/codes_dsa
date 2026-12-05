class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char>st;
        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                int x=st.top()-'a';
                int y=s[i]-'a';
                if(x==y+1 || y==x+1){
                    st.pop();
                    continue;
                }
                else if(x==0 && y==25 || x==25 && y==0){
                    st.pop();
                    continue;
                }
                else{
                    st.push(s[i]);
                }
            }
        }
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};