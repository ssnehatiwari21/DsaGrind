class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        //we can have at most k zeros in a subarray
        int n=nums.size();
        int i=0;
        int j=0;
        int zeros=0;
        int result=0;
        while(j<n){
            if(nums[j]==0) zeros++;
            while(zeros>k){
                if(nums[i]==0){
                    zeros--;
                }
                i++;
            }
            result=max(result,j-i+1);
            j++;
        }
        return result;
    }
};