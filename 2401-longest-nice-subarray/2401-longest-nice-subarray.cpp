class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int i = 0 , j = 0;
        int combi = 0;
        int maxi = INT_MIN;
        while (j<nums.size()) {
            while ((combi & nums[j]) != 0) {
                combi = combi ^ nums[i];
                i++;
            }
            combi = combi| nums[j];
            maxi = max (maxi , j-i+1);
            j++;
        }
        return maxi;
    }
};