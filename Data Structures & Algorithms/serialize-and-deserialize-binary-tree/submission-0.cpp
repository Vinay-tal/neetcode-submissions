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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(root == NULL)return "";
        string data;
        data += to_string(root->val) + ",";
        queue<TreeNode*> q1;
        q1.push(root);
        while(!q1.empty()){
            TreeNode* node = q1.front();
            q1.pop();
            if(node->left == NULL){
                data += "N,";

            }
            else{
                q1.push(node->left);
                data += to_string(node->left->val) + ",";

            }
            if(node->right == NULL){
                data += "N,";

            }
            else{
                q1.push(node->right);
                data += to_string(node->right->val) + ",";

            }

        }
        return data;

        
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.empty())return NULL;
        stringstream ss(data);
        string val;

        getline(ss,val,',');
        TreeNode* root = new TreeNode(stoi(val));
        queue<TreeNode*> q2;
        q2.push(root);
        while(!q2.empty()){
            TreeNode* node = q2.front();
            q2.pop();
            getline(ss,val,',');
            if(val != "N"){
                TreeNode* leftnode = new TreeNode(stoi(val));
                node->left = leftnode;
                q2.push(leftnode);
            }
            getline(ss,val,',');
            if(val != "N"){
                TreeNode* rightnode = new TreeNode(stoi(val));
                node->right = rightnode;
                q2.push(rightnode);
            }

            
        }
        return root;

        
    }
};
