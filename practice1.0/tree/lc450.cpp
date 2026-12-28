#include<bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr){} TreeNode(int x) : val(x), left(nullptr), right(nullptr){}  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right){}
                                                                                                                                                                                                
};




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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)return NULL;
        if(root -> val == key){
            if(!root->left  and !root->right)return NULL;
            if(root->right){
                TreeNode* rt = root->right;
                while(rt->left){
                    rt = rt->left;
                }
                root->val = rt->val;
                root->right =  deleteNode(root->right , rt->val);
            }else{
                TreeNode* lt = root->left;
                while(lt->right){
                    lt = lt->right;
                }
                root->val = lt->val;
                root->left =  deleteNode(root->left , lt->val);
            }
        }
        if(root->val >  key){
            root->left =  deleteNode(root->left, key);
        }
        if(root->val < key){
            root->right =  deleteNode(root->right, key);
        }
        return root;

    }
};