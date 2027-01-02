class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=0;
        int countzero=0;
        int result=0;
        while(j<n){
            if(nums[j]==0) countzero++;
            while(countzero>1){
                if(nums[i]==0){
                    countzero--;
                }
                i++;
            }
            result=max(result,j-i);
            j++;
        }
        return result;
    }
};