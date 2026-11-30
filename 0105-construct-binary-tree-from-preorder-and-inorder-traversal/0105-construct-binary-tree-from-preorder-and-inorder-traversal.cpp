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
    TreeNode* solve(vector<int>& preorder, vector<int>& inorder,int &index,int inorderS,int inorderE,int n, map<int,int>&findpos){
      if(index>n || inorderS>inorderE){
        return NULL;
      }
      int num=preorder[index++];
      TreeNode*root=new TreeNode(num);
      int pos=findpos[num];
      root->left=solve(preorder,inorder,index,inorderS,pos-1,n,findpos);
      root->right=solve(preorder,inorder,index,pos+1,inorderE,n,findpos);
      return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int index=0;
        int n=inorder.size();
        map<int,int>findpos;
        for(int i=0;i<n;i++){
            findpos[inorder[i]]=i;
        }
      TreeNode*ans=solve(preorder,inorder,index,0,n-1,n,findpos);
    return ans;
    }
};