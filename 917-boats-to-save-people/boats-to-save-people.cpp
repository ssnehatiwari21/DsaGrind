class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n=people.size();
        //sort
        sort(people.begin(),people.end());
        int low=0;
        int high=n-1;
        int count=0;
        while(low<=high){
            if(people[low]+people[high]<=limit){
                count++;
                low++;
                high--;
            }else{
                count++;
                high--;
            }
        }
        return count;
    }
};