class Solution {
public:
    int cols, rows; 
    bool exist(vector<vector<char>>& board, string word) {
        cols = board[0].size(); 
        rows = board.size(); 

        for(int c = 0; c < board[0].size(); c++) {
            for(int r = 0; r < board.size(); r++) {
                 if(dfs(board,word,r,c,0)) return true; 
            }
        }
        return false;  
    }
    bool dfs(vector<vector<char>>& board, string word, int r, int c, int i) {
            if(i == word.size()) return true; 

            if(r < 0 || c < 0 || r >= rows || c >= cols ||
            i >= word.size() || word[i] != board[r][c] ||
            board[r][c] == '#') return false; 

            board[r][c] = '#'; 
            bool res = (dfs(board, word, r + 1, c, i + 1)
                    || dfs(board, word, r, c + 1, i + 1)
                    || dfs(board, word, r - 1, c, i + 1)
                    || dfs(board, word, r, c - 1, i + 1)); 
            board[r][c] = word[i]; 
            return res; 
        }
};
