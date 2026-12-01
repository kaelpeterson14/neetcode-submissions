class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = "";
        
        for(int i = 0; i < strs[0].size(); i++){
            char letter = strs[0][i];
            for(int j = 0; j < strs.size(); j++){
                if(!(strs[j].size() > i && letter == strs[j][i])){
                    return prefix;
                }
            }
            prefix += letter;
        }

        return prefix;
    }
};