class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        //2-Pointer
        string ans = "";
        int l = 0;
        int r = 0;
        while(l < word1.size() && r < word2.size()){
            ans += word1[l];
            l++;
            ans += word2[r];
            r++;
        }
        if(l < word1.size()){
            while(l < word1.size()){
                ans += word1[l];
                l++;
            }
        }
        
        if(r < word2.size()){
            while(r < word2.size()){
                ans += word2[r];
                r++;
            }
        }
        return ans;
    }
};