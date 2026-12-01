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
    int preindx = 0;
    unordered_map<int,int> m;
    TreeNode* dfs(vector<int>& preorder,int l,int r){
        if(l>r)return NULL;
        int value = preorder[preindx];
        preindx++;
        TreeNode* root = new TreeNode(value);
        int mid = m[value];
        root->left = dfs(preorder,l,mid-1);
        root->right = dfs(preorder,mid+1,r);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i =0;i<inorder.size();i++){
            m[inorder[i]] = i;
        }
        return dfs(preorder,0,inorder.size()-1);


        
    }
};
