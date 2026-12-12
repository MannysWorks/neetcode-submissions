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
    int preorderIndx = 0; 
    unordered_map<int,int> myMap; 

    TreeNode* dfs(vector<int>& preorder, int l, int r) {
      if(l > r) return nullptr; 

      int val = preorder[preorderIndx++]; 
      int mid = myMap[val]; 
      TreeNode* node = new TreeNode(val); 
      node->left = dfs(preorder, l, mid - 1); 
      node->right = dfs(preorder, mid + 1, r); 

      return node;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i = 0; i < inorder.size(); i++) {
          myMap[inorder[i]] = i; 
        }
        return dfs(preorder, 0, inorder.size() - 1); 
    }
};
