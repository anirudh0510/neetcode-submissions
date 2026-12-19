class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        //vertical scanning
/* 
1. Take the first string as a reference.
2. Traverse each character of the first string.
3. Compare that character with the character at the same index in every other string.
4. If any character doesn't match, return the prefix before that index.
5. If all characters match, continue.
*/

        for(int i = 0 ; i < strs[0].size() ; i++){
            char ch = strs[0][i];

            for(int j = 1 ; j < strs.size() ; j++){
                if(i >= strs[j].size() || strs[j][i] != ch){
                    return strs[0].substr(0 , i);
                }
            }
        }
        return strs[0];
    }
};