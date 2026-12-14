class Solution {
public:
    bool checkBalanced(vector<int> &freq){
        int common=0;
        for(int i=0;i<freq.size();i++){
            if(freq[i]!=0){
                if(common==0) common=freq[i];
                else if(common!=freq[i]) return false;
            }
        }
        return true;
    }
    int longestBalanced(string s) {
        int n=s.length();
        int maxlength=INT_MIN;
        for(int i=0;i<n;i++){
            vector<int> freq(26,0);
            for(int j=i;j<n;j++){
                freq[s[j]-'a']++;
                if(checkBalanced(freq)){
                    maxlength=max(maxlength,j-i+1);
                }
            }
        }
        if(maxlength==INT_MIN) return 0;
        return maxlength;
    }
};