class Solution {
public:
    bool ifallzero(unordered_map<char,int> &freq){
        for(auto it:freq){
            if(it.second>0) return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        int m=s.length();
        int n=t.length();

        int i=0;
        int j=0;

        unordered_map<char,int> freq;
        for(int k=0;k<n;k++){
            freq[t[k]]++;
        }
        
        string ans="";
        int len=INT_MAX;
        int startindex=0;
        while(j<m){
            freq[s[j]]--;
            while(ifallzero(freq)){
                if(len>j-i+1){
                    startindex=i;
                    len=j-i+1;
                }
                freq[s[i]]++;
                i++;
            }
            j++;
        } 
        return len==INT_MAX ? "":s.substr(startindex,len);       
    }
};