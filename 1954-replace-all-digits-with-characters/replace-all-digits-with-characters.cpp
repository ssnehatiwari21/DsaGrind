class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=1;i<n;i=i+2){
            int digit=s[i]-'0';
            s[i]=s[i-1]+digit;
        }
        return s;
    }
};