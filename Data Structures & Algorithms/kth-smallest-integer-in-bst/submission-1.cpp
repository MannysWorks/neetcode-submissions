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
    vector<int> vals; 
    void inOrderDfs(TreeNode* root) {
        if(!root) return; 

        inOrderDfs(root->left);
        vals.push_back(root->val); 
        inOrderDfs(root->right); 
    }
    int kthSmallest(TreeNode* root, int k) {
        inOrderDfs(root); 
        int res; 
        for(int i = 0; i < vals.size(); i++) {
            if(k == i+1) {
                res = vals[i]; break; 
            }
        }
        return res; 
    }
};
