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
    //  bool pathsum(TreeNode* root,int sum){
    //     if(root==NULL){return false;}
    //     if(root->right==NULL && root->left==NULL){
    //       if(root->val==sum){
    //         return true;
    //       }     
    //     }
    //     pathsum(root->left,sum-(root->val));
    //     pathsum(root->right,sum-(root->val));
    //  return false;
    //  }
    bool hasPathSum(TreeNode* root, int sum) {
    //    if(pathsum(root,targetSum)==true){return true;}
    //   else{ return false;}
    
        if(root==NULL){return false;}
        if(root->right==NULL && root->left==NULL){
          if(root->val==sum){
            return true;
          }     
        }
      return  hasPathSum(root->left,sum-(root->val)) ||  hasPathSum(root->right,sum-(root->val));
    }
};