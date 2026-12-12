/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    vector<vector<int>> bfs(TreeNode* root) {
      if(!root) return {}; 

      vector<vector<int>> level; 
      queue<TreeNode*> q; 

      q.push(root); 
      int currLevel = 0; 

      while(!q.empty()) {
        level.push_back({}); 
        int len = q.size(); 

        for(int i = 0; i < len; i++) {
          TreeNode* node = q.front(); 
          q.pop();

          level[currLevel].push_back(node->val); 
          if(node->left) q.push(node->left); 
          if(node->right) q.push(node->right); 
        }
        currLevel++; 
      }
      return level; 
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>> level = bfs(root); 
        
        vector<int> res; 
        for(int i = 0; i < level.size(); i++) {
           vector<int> currLevel = level[i]; 
           res.push_back(currLevel[level[i].size() - 1]); 
        }
        return res; 
    }
};
