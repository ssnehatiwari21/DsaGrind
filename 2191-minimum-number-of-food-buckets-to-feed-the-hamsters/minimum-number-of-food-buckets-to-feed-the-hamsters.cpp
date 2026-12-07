class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int count=0;
        int i=0;
        while(i<n){
            if(hamsters[i]=='.'){
                i++;
            }else{
                if(i<n-1&& hamsters[i+1]=='.'){
                    count++;
                    i+=3;
                }else if(i>=1 && hamsters[i-1]=='.'){
                    count++;
                    i++;
                }else{
                    return -1;
                }
            }
        }
        return count;
    }
};