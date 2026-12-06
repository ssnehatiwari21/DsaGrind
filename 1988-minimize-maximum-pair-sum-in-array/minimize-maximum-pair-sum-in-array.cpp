class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int n=nums.size();
        //sort
        sort(nums.begin(),nums.end());
        int low=0;
        int high=n-1;
        int ans=INT_MIN;
        while(low<high){
            ans=max(ans,nums[low]+nums[high]);
            low++;
            high--;
        }
        return ans;
    }
};