class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        sort(nums.begin(), nums.end(), greater<int>());
        vector<int> ans;
        int sum1=0, sum2=0;
        for(int i=0; i<nums.size(); i++) {
           sum1 += nums[i];
           for(int j = i+1; j<nums.size(); j++) sum2 += nums[j];
           ans.push_back(nums[i]);
           if(sum1 <= sum2)   sum2 = 0;
           else break;
        }
        return ans;
    }
};