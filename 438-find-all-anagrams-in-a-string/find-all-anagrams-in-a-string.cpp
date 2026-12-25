class Solution {
public:
    bool allZero(vector<int> freq){
        for(int i=0;i<freq.size();i++){
            if(freq[i]!=0) return false;
        }
        return true;
    }
    vector<int> findAnagrams(string s, string p) {
        int m=s.length();
        int n=p.length();

        vector<int> ans;
        vector<int> freq(26,0);
        for(int i=0;i<n;i++){
            freq[p[i]-'a']++;
        }
        int i=0;
        int j=0;
        while(j<m){
            freq[s[j]-'a']--;
            if(j-i+1==n){
                if(allZero(freq)){
                    ans.push_back(i);
                }
                freq[s[i]-'a']++;
                i++;
            }
            j++;
        }
        return ans;
    }
};