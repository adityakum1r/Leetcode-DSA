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
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*>q;
        bool nullfound = false;
        q.push(root);
        while(!q.empty()){
            TreeNode* frontnode = q.front();
            q.pop();
            if(frontnode==NULL){
                nullfound=true;
            }
            else{
                if(nullfound==true){
                    return false;
                }
                else{
                    q.push(frontnode->left);
                    q.push(frontnode->right);
                }
            }
        }
        return true;
    }
};