#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
// Morris traversal is non recursive inorder traversal
class Solution
{
public:
    vector<int> inorderTraversal(TreeNode *root)
    {
        if (!root)
            return {};
        vector<int> res;
        while (root)
        {
            if (!root->left)
            {
                res.push_back(root->val);
                root = root->right;
            }
            else
            {
                TreeNode *lft = root->left;
                while (lft->right)
                {
                    lft = lft->right;
                }
                lft->right = root;
                TreeNode *temp = root;
                root = root->left;
                temp->left = NULL;
            }
        }
        return res;
    }
};