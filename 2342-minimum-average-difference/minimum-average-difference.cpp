class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long minimum=LLONG_MAX;
        int minimumindex=-1;
        int n=nums.size();
        long long totalsum=0;
        long long leftsum=0;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        for(int i=0;i<n;i++){
            leftsum+=nums[i];
            long long leftavg=(leftsum)/(i+1);
            long long rightavg=0;
            if(i!=n-1){
                rightavg=(totalsum-leftsum)/(n-i-1);
            }
            if(abs(leftavg-rightavg)<minimum){
                minimum=abs(leftavg-rightavg);
                minimumindex=i;
            }
        }
        return minimumindex;
    }
};