class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        for(int i=0;i<n-2;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int target_sum=-1*nums[i];
            int l=i+1;
            int r=n-1;
            while(l<r){
                if(nums[l]+nums[r]==target_sum){
                    ans.push_back({nums[i],nums[l],nums[r]});
                    l++;
                    r--;
                    while(l<r && nums[l]==nums[l-1]) l++;
                    while(l<r && nums[r]==nums[r+1]) r--;
                }else if(nums[l]+nums[r]>target_sum){
                    r--;
                }else{
                    l++;
                }
            }
        }
        return ans;
    }
};