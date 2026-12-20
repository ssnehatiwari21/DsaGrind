class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        
        unordered_set<int> s1(nums1.begin(),nums1.end());
        unordered_set<int> s2(nums2.begin(),nums2.end());
        vector<int> ans;
        for(auto &c:s1){
            if(s2.find(c)!=s2.end()){
                ans.push_back(c);
            }
        }
        return ans;
    }
};