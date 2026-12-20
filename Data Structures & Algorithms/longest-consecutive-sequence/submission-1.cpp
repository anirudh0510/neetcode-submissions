class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st;

        for(int i = 0 ; i < nums.size() ; i++){
            st.insert(nums[i]);
        }

        int ans = 0;

        for(int num : st){
            //check if its starting of sequence by checking that a number lessthen it doesnt exsist
            if(st.find(num - 1) == st.end()){ // not exists
                int count = 1;

                while(st.find(num + 1) != st.end()){
                    count++;
                    num++;
                }
                ans = max(ans , count);
            }
        }
        return ans;
    }
};