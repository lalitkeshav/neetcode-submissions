class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> map;
        for (int c: nums){
            map[c]++;
        }
        vector<int> res;
        for (int i=0;i<k;i++){
            int maxval = INT_MIN;
            int maxkey = INT_MIN;
            for(auto x:map){
                if(x.second>maxval){
                    maxval=x.second;
                    maxkey=x.first;
                }
            }
            res.push_back(maxkey);
            map.erase(maxkey);
        }
        return res;
    }
};
