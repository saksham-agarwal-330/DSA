// Problem 872. Leaf-Similar Trees
// https://leetcode.com/problems/leaf-similar-trees/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) {
        this->val = val;
        left = NULL;
        right = NULL;
    }
};

TreeNode* buildTree(vector<int>& arr) {
    TreeNode* root = new TreeNode(arr[0]);

    queue<TreeNode*> q;
    q.push(root);

    int i = 1;

    while (!q.empty() && i < arr.size()) {
        TreeNode* curr = q.front();
        int size = arr.size();
        q.pop();

        if (i < size && arr[i] != -1) {
            curr->left = new TreeNode(arr[i]);
            q.push(curr->left);
        }
        i++;

        if (i < size && arr[i] != -1) {
            curr->right = new TreeNode(arr[i]);
            q.push(curr->right);
        }
        i++;
    }

    return root;
}

class Solution {
public:
    void getLeafNodes(TreeNode* root,vector<int>&leafNodes){
        if(root == NULL){
            return ;
        }

        if(root -> left == NULL && root -> right == NULL){
            leafNodes.push_back(root->val);
            return;
        }
        getLeafNodes(root->left,leafNodes);
        getLeafNodes(root->right,leafNodes);

    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>leafNodes1,leafNodes2;
        getLeafNodes(root1,leafNodes1);
        getLeafNodes(root2,leafNodes2);

        int n = leafNodes1.size();
        int m = leafNodes2.size();

        if(m != n){
            return false;
        }

        for(int i =0;i<m;i++){
            if(leafNodes1[i] != leafNodes2[i]){
                return false;
            }
        }
        return true;
    }
};

int main() {

    vector<int> arr1 = {3, 5, 1, 6, 2, 9, 8, -1, -1, 7, 4};
    vector<int> arr2 = {3, 5, 1, 6, 7, 4, 2, -1, -1, -1, -1, -1, -1, 9, 8};

    TreeNode* root1 = buildTree(arr1);
    TreeNode* root2 = buildTree(arr2);

    Solution sol;

    bool ans = sol.leafSimilar(root1, root2);

    cout << ans << endl;

    return 0;
}