class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(),ans=INT_MAX,diff=0,ind=0;
        long long prefix=0,suffix=0,prevprefix=0;
        long long sum = accumulate(nums.begin(),nums.end(),0LL);
        for(int i=0;i<n;i++) {
            prefix = nums[i] + prevprefix;
            suffix = sum - prefix;
            if(n-i-1 != 0) diff = abs((prefix/(i+1)) - (suffix/(n-i-1)));
            else diff = abs(prefix/(i+1));
            if(diff < ans) {
            ans = diff;
            ind = i;
            }
            prevprefix = prefix;
        }
        return ind;
    }
};