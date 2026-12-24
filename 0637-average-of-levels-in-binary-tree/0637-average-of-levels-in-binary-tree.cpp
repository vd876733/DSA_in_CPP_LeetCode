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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> ans;
        if(root == nullptr){
            return ans;
        }
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n =  q.size();
            double s = 0;
            for( int i = 0 ; i < n; i++){
                TreeNode* c = q.front();
                q.pop();
                s += c->val;
                if(c->left){
                    q.push(c->left);
                }
                if(c->right){
                    q.push(c->right);
                }
            }
            double avg = s / n;
            ans.push_back(avg);
        }
        return ans;
    }
    
};