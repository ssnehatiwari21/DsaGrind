class Solution {
public:
    bool isVowel(char ch){
        return (ch=='a' || ch=='A' || ch=='e' || ch=='E' || ch=='i' || ch=='I' || ch=='o' || ch=='O' || ch=='u' || ch=='U');
    }
    string reverseVowels(string s) {
        int i=0;
        int j=s.length()-1;
        while(i<j){
            while(i<j && !isVowel(s[i])) i++;
            while(i<j && !isVowel(s[j])) j--;
            if(i<j){
                char ch=s[i];
                s[i]=s[j];
                s[j]=ch;
                i++;
                j--;
            }
        }
        return s;
    }
};