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

    void inOrder(TreeNode* node, vector<int>& res) {
        if(!node) return; 

        inOrder(node->left, res); 
        res.push_back(node->val);
        inOrder(node->right, res); 
    }
    
    int kthSmallest(TreeNode* root, int k) {
        vector<int> res;
        inOrder(root, res);
        int count = 1; 

        for(int i = 0; i < res.size(); i++) {
            if(res[i] == -1) continue; 

            if(count == k) return res[i]; 
            count++; 
        }
        return res.size();
    }
    
};
