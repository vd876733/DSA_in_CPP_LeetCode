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

    void helper( TreeNode* root , vector<int>& r ,int cd){
        if(root == nullptr){
            return;
        }
        if( cd == r.size()){
            r.push_back(root->val);
        }
        helper(root->right , r , cd + 1);
        helper(root->left , r , cd + 1);

        
    }


    vector<int> rightSideView(TreeNode* root) {
        vector<int> r ;
        helper( root , r , 0);
        return r;
    }
};