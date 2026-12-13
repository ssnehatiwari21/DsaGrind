class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n=s.length();
        vector<int> ans;
        unordered_map<char,int> lastseen;
        for(int i=0;i<n;i++){
            lastseen[s[i]]=i;
        }
        int start=0;
        int i=0;
        int j=0;
        while(i<n){
            j=max(j,lastseen[s[i]]);
            if(i==j) {
                ans.push_back(j-start+1);
                start=i+1;
            }
            i++;
        }
        return ans;
    }
};