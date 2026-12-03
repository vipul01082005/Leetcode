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
 vector<int>in;
    void inorder(TreeNode*root,vector<int>&ans){
      if(root==NULL){
          return;
      }
      inorder(root->left,ans);
      ans.push_back(root->val);
       inorder(root->right,ans);
  }
    bool findTarget(TreeNode* root, int k) {
        inorder(root,in);
        int s=0;
        int e=in.size()-1;
     
        while(s<e){
            if(in[s]+in[e]==k){
                return true;
            }else if(in[s]+in[e]<k){
                s++;
            }if(in[s]+in[e]>k){
                e--;
            }
        }
        return false;
    }
};