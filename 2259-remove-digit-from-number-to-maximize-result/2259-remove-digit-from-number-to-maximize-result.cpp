class Solution {
public:
    string removeDigit(string number, char digit) {
        int n=number.size();
        string maxi="";
        for(int i=0;i<n;i++){
            if(number[i]!=digit)
            continue;
            if(number[i]==digit){
                string newstring=number.substr(0,i)+number.substr(i+1);
                if(newstring>maxi)
           maxi=newstring;
            }
        }
        return maxi;
    }
};