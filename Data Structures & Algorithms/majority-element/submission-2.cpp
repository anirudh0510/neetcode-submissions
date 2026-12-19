class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //Boyer-Moore Voting Algorithm
        //The idea is that different elements cancel each other's votes. Since the majority element appears more than half the time, it will remain as the candidate.
        int candidate = 0;
        int count = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            if(count == 0){
                candidate = nums[i];
            }
            if(candidate == nums[i]){
                count++;
            }
            else{
                count--;
            }
        }
        return candidate;
    }
};