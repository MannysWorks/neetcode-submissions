class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> map;
        int l = 0, n = s.size(), max_str = 1; char max_char = s[0];
        for(int r = 0; r < n; r++) {
            map[s[r]]++; 

            if(map[max_char] <= map[s[r]]) max_char = s[r]; 

            while((r - l + 1) - map[max_char] > k) {
                map[s[l++]]--;
                if(map[max_char] <= map[s[r]]) max_char = s[r]; 
            }

            max_str = max(max_str, (r - l + 1)); 
        }

        return max_str; 
    }
};
