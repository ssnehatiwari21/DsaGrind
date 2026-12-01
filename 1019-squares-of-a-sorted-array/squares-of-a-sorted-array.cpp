class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n);
        int i=0;
        int j=n-1;
        int k=n-1;
        while(i<=j){
            int a=nums[i]*nums[i];
            int b=nums[j]*nums[j];
            if(a>b){
                ans[k]=a;
                k--;
                i++;
            }else{
                ans[k]=b;
                k--;
                j--;
            }
        }
        return ans;
    }
};