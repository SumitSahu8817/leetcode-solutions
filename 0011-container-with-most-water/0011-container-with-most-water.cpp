class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = height.size()-1;
        int A = 0;
        while(l<=r){
            A = max(A,min(height[l],height[r])*(r-l));
        if(height[l]>height[r]){
            r--;
        }else{
            l++;
        }
        }
        return A;
    }
};