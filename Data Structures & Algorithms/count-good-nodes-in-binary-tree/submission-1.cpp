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
    int counting = 0;
    void count(TreeNode* node,int limit ){
        if(node == NULL)return;
        if(node->val >= limit){
            counting++;
        }
        int maxv = max(limit,node->val);
        count(node->left,maxv);
        count(node->right,maxv);



    }
    int goodNodes(TreeNode* root) {
        counting = 0;
        if(root == NULL)return 0;
        count(root,root->val);
        return counting;


        
    }
};
