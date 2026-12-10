class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> map;
        vector<int> res;
        for(int c:nums){
            map[c]++;
        }
        for(auto x : map){
            if(x.second>nums.size()/3){
                res.push_back(x.first);
            }
        }
        return res;
    }
};