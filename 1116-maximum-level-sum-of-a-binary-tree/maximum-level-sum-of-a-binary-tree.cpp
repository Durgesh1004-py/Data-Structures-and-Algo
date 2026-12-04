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
    int maxLevelSum(TreeNode* root) {
        if(root==NULL) return 0;
        queue<TreeNode*> q;
        q.push(root);
        int ans = INT_MIN;
        int level = 0;
        int max_level = 0;
        
        while(!q.empty())
        {
            int n = q.size();
            int sum = 0;
            level+=1;
            for(int i=0; i<n; i++)
            {
                TreeNode* node = q.front();
                q.pop();
                sum+=node->val;
                if(node->left!=nullptr) q.push(node->left);
                if(node->right!=nullptr) q.push(node->right);
            }
            if(sum>ans)
            {
                ans = max(ans,sum);
                max_level = level;
            }
        }
        return max_level;

        
    }
};