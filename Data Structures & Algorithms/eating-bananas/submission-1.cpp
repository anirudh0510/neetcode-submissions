class Solution {
public:
    long long func(vector<int>& piles, int hrs) {
        long long totalhours = 0;

        for(int i = 0; i < piles.size(); i++) {
            totalhours += ((long long)piles[i] + hrs - 1) / hrs;
        }

        return totalhours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        //binary search on answers
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while(low <= high) {
            int mid = low + (high - low) / 2;

            long long reqTime = func(piles, mid);

            if(reqTime <= h) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};