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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> result;
        queue<TreeNode*> queue;

        if(root != nullptr){
            queue.push(root);
        }

        while(queue.size() > 0){
            vector<int> levelVec;
            int length = queue.size();
            for(int i = 0; i < length; i++){
                TreeNode* current = queue.front();
                queue.pop();
                levelVec.push_back(current->val);
                if(current->left){
                    queue.push(current->left);
                }
                if(current->right){
                    queue.push(current->right);
                }
            }
            result.push_back(levelVec);
        }

        return result;
    }

};
