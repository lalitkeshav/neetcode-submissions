class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size());
        vector<int> suffix(nums.size());
        vector<int> result(nums.size());
        int prefixval = 1;
        for (int i=0;i<nums.size();i++){
            prefixval*=nums[i];
            prefix[i]=prefixval;
        }
        int suffixval = 1;
        for(int i=nums.size()-1;i>=0;i--){
            suffixval *= nums[i];
            suffix[i]=suffixval; 
        }
        for(int i=0;i<nums.size();i++){
            int prefixprod = i==0?1:prefix[i-1];
            int suffixprod = i==nums.size()-1?1:suffix[i+1];
            result[i]=prefixprod*suffixprod;
        }
        return result;
    }
};
