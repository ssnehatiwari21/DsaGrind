class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        int k=2;
        int i=2;
        while(i<n){
            if(nums[i]!=nums[k-2]){
                nums[k]=nums[i];
                k++;
            }
            i++;
        }
        return k;
    }
};