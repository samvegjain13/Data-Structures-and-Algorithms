class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long prod = 1,maxi = 0,maxi2 = 0;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>abs(maxi)){
                maxi2 = maxi;
                maxi = nums[i];                
            } 
            else if(abs(nums[i])>abs(maxi2)) maxi2 = nums[i];
        }
        prod = maxi * maxi2;
        if(prod>0) return prod*100000;
        return prod*-100000;
    }
};