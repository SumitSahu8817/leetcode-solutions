class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_map < int , int> mp;
        int i = 0 , j = 0;
        int cursum = 0;
        int sum = 0;
        while (j<nums.size()) {
            int cur = nums[j];
            cursum += nums[j];
            mp[nums[j]]++;
            while (mp[cur] > 1) {
                int curr = nums[i];
                mp[curr]--;
                
                cursum -= nums[i];
                i++;
            }
           sum = max(sum , cursum);
            j++;
        } 
    
        return  sum;
    }
};