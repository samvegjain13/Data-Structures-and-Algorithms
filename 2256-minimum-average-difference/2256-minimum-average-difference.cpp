class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(),ans=INT_MAX,diff=0,ind=0;
        long long prefix[n],suffix[n];
        prefix[0] = nums[0];
        suffix[n-1] = 0;
        for(int i=1;i<n;i++) prefix[i] = nums[i] + prefix[i-1];
        for(int i=n-2;i>=0;i--) suffix[i] = nums[i+1] + suffix[i+1];
        for(int i=0;i<n;i++) {
            if(n-i-1 != 0) diff = abs((prefix[i]/(i+1)) - (suffix[i]/(n-i-1)));
            else diff = abs(prefix[i]/(i+1));
            if(diff < ans) {
            ans = diff;
            ind = i;
            }
        }
        return ind;
    }
};