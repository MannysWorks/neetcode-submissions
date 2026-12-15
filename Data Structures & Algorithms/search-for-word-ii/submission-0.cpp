class TrieNode {
    public: 
    vector<TrieNode*> children; 
    bool isLeaf; 

    TrieNode() : children(26, nullptr), isLeaf(false) {}

    void addWord( string word) {
        TrieNode* curr = this; 
        for(char c : word) {
            if(curr->children[c - 'a'] == nullptr) curr->children[c - 'a'] = new TrieNode(); 
            curr = curr->children[c - 'a']; 
        }
        curr->isLeaf = true; 
    }
}; 

class Solution {
    set<string> res;  vector<vector<bool>> seen;
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root = new TrieNode(); 
        for(string word : words) root->addWord(word); 

        seen.assign(board.size(), vector<bool>(board[0].size(), false));
         
        for(int r = 0; r < board.size(); r++) {
            for(int c = 0; c < board[0].size(); c++) {
                dfs(root, r, c, "", board); 
            }
        }
    return vector<string>(res.begin(), res.end()); 
    }

private: 
        //For that cell we check every VALID combination if it is in the trie
        void dfs(TrieNode* node, int r, int c, string word, vector<vector<char>>& board) {
            //Base case 
            if ( r < 0 || c < 0 || 
            r >= board.size() || c >= board[0].size() || seen[r][c] 
            || node->children[board[r][c] - 'a'] == nullptr) return; 

            seen[r][c] = true;
            node = node->children[board[r][c] - 'a']; 
            word += board[r][c]; 
            if(node->isLeaf) res.insert(word); 

    
            dfs(node, r - 1, c, word, board); 
            dfs(node, r + 1, c, word, board);
            dfs(node, r, c - 1, word, board); 
            dfs(node, r, c + 1, word, board); 

            seen[r][c] = false;
        }
};
