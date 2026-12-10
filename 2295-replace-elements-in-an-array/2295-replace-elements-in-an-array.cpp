class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++) mp[nums[i]] = i;
        for(int i=0;i<operations.size();i++){
            int ind = mp[operations[i][0]];
            nums[ind] = operations[i][1];
            mp.erase(nums[ind]);
            mp[nums[ind]] = ind;
        }
        return nums;
    }
};