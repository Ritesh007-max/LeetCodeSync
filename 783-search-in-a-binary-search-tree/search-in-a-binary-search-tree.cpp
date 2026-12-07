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

    TreeNode* search(TreeNode* root, int val) {

        if(root == nullptr) {
            return nullptr;
        }

        if(val > root->val) {
            TreeNode* right = search(root->right, val);
            return right;
        }
        
        if(val < root->val) {
            TreeNode* left = search(root->left, val);
            return left;
        }

        return root;
    };

    TreeNode* searchBST(TreeNode* root, int val) {
        
        // while(root != nullptr && root->val != val) {
        //     if(val < root->val) {
        //         root = root->left;
        //     }
        //     else if(val > root->val) {
        //         root = root->right;
        //     }

        // }

        // return root;

        TreeNode* newRoot = search(root, val);

        return newRoot;

    }
};