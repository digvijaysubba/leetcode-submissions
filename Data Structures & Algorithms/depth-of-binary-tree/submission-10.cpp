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
#include <deque>
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (!root){
            return 0;
        }
        
        deque<TreeNode*>q;
        int level = 0;
        q.push_back(root);

        while (!q.empty()){
            int n = q.size();
            for ( int i = 0; i < n; i ++){
                TreeNode* node = q.front();
                q.pop_front();
                if (node->left != nullptr){
                    q.push_back(node->left);
                }
                if (node->right != nullptr){
                    q.push_back(node->right);
                }

            }
            level++ ;
        }
        return level;
        
    }
};
