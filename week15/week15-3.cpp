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
 //遇到tree的問題 呼叫函示可解決
    int maxDepth(TreeNode* root) {
      //沒有左邊腳 右邊腳 深度是一層
      if(root==nullptr) return 0;
      if(root->left==nullptr && root->right==nullptr) return 1;
      int left = maxDepth(root->left),right=maxDepth(root->right);
      return max(left,right)+1;
    }
};
