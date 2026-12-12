class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    unordered_set<int> seen; int final_count = 0; 

    for(int i = 0; i < s.size(); i++) {
        int r = i; 
        int current_count = 0; 

        while(seen.find(s[r]) == seen.end() && r < s.size()) {
            current_count += 1; 
            seen.insert(s[r++]); 
        }

        final_count = max(current_count, final_count);
        seen.clear(); 
    }
    return final_count; 
    }
};
