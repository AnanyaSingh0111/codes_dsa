class Solution {
public:
    string removeDigit(string number, char digit) {
        int n=number.size();
        string maxi="";
        for(int i=0;i<n-1;i++){
            if(number[i]==digit && number[i]<number[i+1])
            return number.substr(0,i)+number.substr(i+1);
        }
        int pos=number.rfind(digit);
        return number.substr(0,pos)+number.substr(pos+1);
    }
};