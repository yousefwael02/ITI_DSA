//Lab 4 Tree
//1. Write a function that takes the root of a binary tree and returns its Maximum Depth / Height, measured by the number of nodes along the longest path.
//            1.a.  Approach 1 (Recursive - DFS): Using recursion to explore subtrees.
//            1.b. Approach 2 (Iterative - BFS): Using a Queue to traverse the tree level by level without recursion.

#include <iostream>
#include <queue>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

int maxDepth_DFS(TreeNode* root)
{
    if (root == nullptr)
        return 0;

    return 1 + max(maxDepth_DFS(root->left), maxDepth_DFS(root->right));
}

int maxDepth_BFS(TreeNode* root)
{
    if (root == nullptr)
        return 0;

    queue<TreeNode*> q;
    q.push(root);

    int depth = 0;

    while(!q.empty())
    {
        int level_size = q.size();
        for (int i = 0; i < level_size; i++)
        {
            TreeNode* curr = q.front();
            q.pop();
            if (curr->left)
                q.push(curr->left);

            if (curr->right)
                q.push(curr->right);
        }
        depth++;
    }
    return depth;
}

int main()
{
    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    root->left->right->left = new TreeNode(6);

    cout << "Maximum Depth (DFS): " << maxDepth_DFS(root) << endl;
    cout << "Maximum Depth (BFS): " << maxDepth_BFS(root) << endl;
}
