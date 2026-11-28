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
    int sum(TreeNode* x){
        if(x==NULL) return 0;
        if(x->left==NULL && x->right==NULL) return x->val;
        return x->val+sum(x->left)+sum(x->right);
    }
    void abc(TreeNode* x,int& sum){
        if(x==NULL) return;
        abc(x->left,sum);
        int z=x->val;
        x->val=sum;
        sum-=z;
        abc(x->right,sum);
    }
    TreeNode* convertBST(TreeNode* root) {
        // same as 1038
        int z=sum(root);
        abc(root,z);
        return root;
    }
};