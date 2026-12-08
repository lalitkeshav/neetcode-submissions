class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> count;
        for(int c : nums){
            count[c]++;
        }
        for(auto x:count){
            if(x.second>nums.size()/2){
                return x.first;
            }
        }
    }
};