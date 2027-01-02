class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        int i=0;
        while(i<s.length()){
            if(isdigit(s[i])) st.insert(s[i]-'0');
            i++;
        }

        if(st.size()<2) return -1;
        
        auto it=st.end();
        it--;
        it--;
        return *it;
    }
};