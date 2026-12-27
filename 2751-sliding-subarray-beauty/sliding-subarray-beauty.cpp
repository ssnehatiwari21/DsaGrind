class Solution {
public:
    vector<int> getSubarrayBeauty(vector<int>& nums, int k, int x) {
        int n=nums.size();
        int i=0;
        int j=0;
        vector<int> freq(51,0);
        vector<int> ans;
        while(j<n){
            if(nums[j]<0) freq[-nums[j]]++;
            if(j-i+1==k){
                int count=0;
                bool found=false;
                for(int k=50;k>=0;k--){
                    count+=freq[k];
                    if(count>=x){
                        ans.push_back(-k);
                        found=true;
                        break;
                    } 
                }
                if(!found) ans.push_back(0);
                if(nums[i]<0) freq[-nums[i]]--;
                i++;
            }
            j++;
        }
        return ans;
    }
};