class Solution {
public:
    bool isVowel(char ch){
        return (ch=='a' || ch=='A' || ch=='e' || ch=='E' || ch=='i' || ch=='I' || ch=='o' || ch=='O' || ch=='u' || ch=='U');
    }
    string reverseVowels(string s) {
        stack<char> st;
        for(int i=0;i<s.length();i++){
            if(isVowel(s[i])){
                st.push(s[i]);
            }
        }

        for(int i=0;i<s.length();i++){
            if(isVowel(s[i])){
                s[i]=st.top();
                st.pop();
            }
        }
        return s;
    }
};