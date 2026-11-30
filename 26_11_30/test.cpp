#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>

int main()
{

	return 0;
}

//////////////////////////////////////////////////////////////////////////////////////////////

///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     TreeNode *left;
// *     TreeNode *right;
// *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
// *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
// *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
// * };
// */
//class Solution
//{
//public:
//    string tree2str(TreeNode* root)
//    {
//        string res;
//        _tree2str(root, res);
//        return res;
//    }
//    void _tree2str(TreeNode* root, string& str)
//    {
//        if (root == nullptr)
//        {
//            return;
//        }
//        int v = root->val;
//        if (v < 0)
//        {
//            str += '-';
//            v *= -1;
//        }
//        string num;
//        if (v == 0)
//        {
//            num += '0';
//        }
//        while (v)
//        {
//            num += (v % 10 + '0');
//            v /= 10;
//        }
//        reverse(num.begin(), num.end());
//        str += num;
//        if (root->left != nullptr || (root->left == nullptr && root->right != nullptr))
//        {
//            str += '(';
//        }
//        _tree2str(root->left, str);
//        if (root->left != nullptr || (root->left == nullptr && root->right != nullptr))
//        {
//            str += ')';
//        }
//        if (root->right != nullptr)
//        {
//            str += '(';
//        }
//        _tree2str(root->right, str);
//        if (root->right != nullptr)
//        {
//            str += ')';
//        }
//    }
//};

///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     TreeNode *left;
// *     TreeNode *right;
// *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
// * };
// */
//class Solution
//{
//public:
//    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
//    {
//        if (root == nullptr || root == p || root == q)
//        {
//            return root;
//        }
//        TreeNode* left = lowestCommonAncestor(root->left, p, q);
//        TreeNode* right = lowestCommonAncestor(root->right, p, q);
//        if (left && right)
//        {
//            return root;
//        }
//        else if (left)
//        {
//            return left;
//        }
//        else
//        {
//            return right;
//        }
//    }
//};