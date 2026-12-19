class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        // simple 2 pointers
        //if  r element not equals to val then swap , if r is val then skip
        int l = 0;
        int r = 0;

        while(r < nums.size()) {

            if(nums[r] != val) {
                swap(nums[l], nums[r]);
                l++;
            }

            r++;
        }

        return l;
    }
};