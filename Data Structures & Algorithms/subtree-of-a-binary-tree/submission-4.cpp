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
    bool compareTree(TreeNode* root, TreeNode* subRoot) {
        if(!root && !subRoot) return true;

        if(root && subRoot && root->val == subRoot->val) {
            return compareTree(root->left,subRoot->left) && 
            compareTree(root->right,subRoot->right); 
        }
        else return false; 
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        queue<TreeNode*> q; 
        TreeNode* startRoot = root; 

        q.push(root); 
        while(!q.empty()) {

            int len = q.size();

            for(int i = 0; i < len; i++) {
                TreeNode* node = q.front(); 
                q.pop(); 

                if(node && node->val == subRoot->val && compareTree(node, subRoot)) {
                    startRoot = node; break;
                } 
                if(node->right) q.push(node->right); 
                if(node->left) q.push(node->left); 
            } 
            if(startRoot && startRoot->val == subRoot->val && compareTree(startRoot, subRoot)) break;    
        }

        return compareTree(startRoot,subRoot);
    }
};
