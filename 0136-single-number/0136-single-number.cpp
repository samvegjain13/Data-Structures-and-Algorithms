class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int i,n,c=0;
        n = nums.size();
        for(i=0;i<n;i++){
           c^=nums[i];
        }
        return c;
    } 
};