class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n=nums.size();
        if(k==0) return nums;
        vector<long long> prefix(n,0);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++) prefix[i]=prefix[i-1]+nums[i];
        vector<int> result(n,-1);

        for(int i=k;i<n-k;i++){
            long long sum;
            if(i-k<=0){
                sum=prefix[i+k];
            }
            else{
                sum=prefix[i+k]-prefix[i-k-1];
            }

            result[i]=sum/(2*k+1);
        }
        return result;
    }
};