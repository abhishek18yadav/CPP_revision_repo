#include<bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr){} TreeNode(int x) : val(x), left(nullptr), right(nullptr){}  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right){}
                                                                                                                                                                                                
};

    vector<vector<int>> levelOrder(TreeNode * root){
        if (!root) return {};
        queue<TreeNode *> qu;
        qu.push(root);
        qu.push(NULL);
        vector<vector<int>> ans;
        vector<int> temp;
        while (!qu.empty())
        {
            TreeNode *node = qu.front();
            qu.pop();
            if (node == NULL)
            {
                ans.push_back(temp);
                temp.clear();
                if (!qu.empty())
                    qu.push(NULL);
                continue;
            }
            temp.push_back(node->val);
            if (node->left)
                qu.push(node->left);
            if (node->right)
                qu.push(node->right);
        }
        return ans;


}
// };