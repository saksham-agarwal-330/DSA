// Problem 700. Search in a Binary Search Tree
// https://leetcode.com/problems/search-in-a-binary-search-tree/

#include<iostream>
#include<vector>
using namespace std;

class TreeNode{
    public:
        int val;
        TreeNode* left;
        TreeNode* right;

        TreeNode(int val){
            this->val = val;
            this->left = NULL;
            this->right = NULL;
        }

};

TreeNode* InsertIntoBST(TreeNode* root,int val){
    if(root == NULL){
        return new TreeNode(val);
    }

    if(root -> val < val){
        root -> right = InsertIntoBST(root->right,val);
    }
    else{
        root -> left = InsertIntoBST(root->left,val);
    }
    return root;
}

TreeNode* buildTree(vector<int>nodes){
    TreeNode* root = NULL;
    for(int node : nodes){
        root = InsertIntoBST(root,node);
    }

    return root;
}

void inorder(TreeNode* root){
    if(root == NULL){
        return;
    }

    inorder(root -> left);
    cout<<root->val<<" ";
    inorder(root -> right);
}

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        while(root != NULL){
            if(root -> val == val){
                return root;
            }
            else if(root -> val < val){
                root = root -> right;
            }
            else{
                root = root -> left;
            }
        }
        return NULL;
    }
};



int main(){
    Solution sol;
    vector<int>nodes = {4,2,7,1,3};
    int val = 0;

    TreeNode* root = buildTree(nodes);

    // inorder(root);

    TreeNode* searchNode = sol.searchBST(root,val);
    if(searchNode != NULL) {
        cout << "found:" << searchNode->val;
    }
    else {
        cout << "value not found";
    }

}