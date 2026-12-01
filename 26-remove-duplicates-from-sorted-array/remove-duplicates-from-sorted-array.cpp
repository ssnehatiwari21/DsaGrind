class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int distinct_count=1;
        int i=0;
        int j=1;
        while(j<nums.size()){
            if(nums[j]==nums[j-1]){
                j++;
            }
            else{
                nums[i+1]=nums[j];
                i++;
                j++;
                distinct_count++;
            }
        }
        return distinct_count;
    }
};