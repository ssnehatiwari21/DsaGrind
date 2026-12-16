class Solution {
public:
    int minRemoval(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int i=0;
        int j=0;
        int L=INT_MIN;
        while(i<n && j<n){
            if((long long)nums[j]<=(long long)k*nums[i]){
                L=max(L,j-i+1);
                j++;
            }else{
                i++;
            }
            
        }
        if(L==INT_MIN) return 0;
        return n-L;
    }
};