class Solution {
public:
    int trap(vector<int>& height) {
        //2 pointers
        int l = 0;
        int r = height.size() - 1;
        int leftmax = 0;
        int rightmax = 0;
        int ans = 0;
        while(l < r){
            if(height[l] <= height[r]){
                if(height[l] < leftmax){
                    ans += leftmax - height[l];
                }
                else{
                    leftmax = height[l];
                }
                l++;
            }
            else{
                if(height[r] < rightmax){
                    ans += rightmax - height[r];
                }
                else{
                    rightmax = height[r];
                }
                r--;
            }
        }
        return ans;
    }
};