class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(),s.end());
        
        int n=s.length();
        int i=0;
        int j=0;
        string ans="";
        
        while(j<n){
            //it make sures to remove trailing and ending spaces of each individual words
            while(j<n && s[j]==' '){
                j++;
            }
            if(j>=n) break;
            i=j; //start of the word
            //find end of the word
            while(j<n && s[j]!=' '){
                j++;
            }
            //reverse the individual word
            reverse(s.begin()+i,s.begin()+j);
            if(ans.length()>0) ans+=" ";
            ans+=s.substr(i,j-i);
            

        }
        return ans;
    }
};