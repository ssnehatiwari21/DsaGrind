class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int n=nums.size();
        int maxlength=INT_MIN;
        for(int i=0;i<n;i++){
            unordered_set<int> odd;
            unordered_set<int> even;
            for(int j=i;j<n;j++){
                if(nums[j]%2==0) odd.insert(nums[j]);
                else even.insert(nums[j]);
                if(odd.size()==even.size()){
                    maxlength=max(maxlength,j-i+1);
                }
            }
        }
        if(maxlength==INT_MIN) return 0;
        return maxlength;
    }
};