class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        int n=nums.size();
        //sort the array
        sort(nums.begin(),nums.end());
        int M = 1e9 + 7;
        int low=0;
        int high=n-1;
        int ans=0;


        //precompute power in vector
        vector<int> power(n);
        power[0]=1;
        for(int i=1;i<n;i++){
            power[i]=(power[i-1]*2)%M;
        }
        while(low<=high){
            if(nums[low]+nums[high]<=target){
                ans=(ans%M+power[high-low]%M)%M;
                low++;
            }else{
                high--;
            }
        }
        return ans;
    }
};