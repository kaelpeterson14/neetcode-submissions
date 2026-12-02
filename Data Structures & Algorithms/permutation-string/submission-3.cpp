using namespace std;
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> s2_map;
        unordered_map<char, int> s1_map;

        // Freq Map of S2
        for(int i = 0; i < s1.size(); i++){
            ++s1_map[s1[i]];
        }

        int haves = 0;
        int needs = s1_map.size();
        int l = 0;




        for(int r = 0; r < s2.size(); r++){
            // If the character is in the s2 map, we add it to s1 map
            if(s1_map.contains(s2[r])){
                ++s2_map[s2[r]];
            } 

            if(s1_map.contains(s2[r]) && s2_map[s2[r]] == s1_map[s2[r]]){
                haves++;
            }

            if(haves == needs){
                cout << l << " ";
                cout << r << " ";
                for(int i = l; i < r+1; i++){
                    cout << s2[i];
                }
                return true;
            }

            // If the new letter is not in s2, we need to reset the window and haves count.

            if(!s1_map.contains(s2[r])){
                s2_map.clear();
                haves = 0;
                l = r+1;
            }
            // If it is in s2, but we have more than necessary, we must delete all chars until 1 after the first element of the duplicate, delete that then we are done.
            if(s1_map.contains(s2[r]) && s2_map[s2[r]] > s1_map[s2[r]]) {
                // delete until we get to the copy.
                while(l < r){

                    if(s2_map[s2[l]] == s1_map[s2[l]]){
                        haves--;
                    }
                    // We got to the copy, so delete it, move one more, and break
                    if(s2[r] == s2[l]){
                        --s2_map[s2[l]];
                        l++;
                        break;
                    } 
                    --s2_map[s2[l]];
                    l++;
                }
            }
        }

        return false;
        
    }
};
