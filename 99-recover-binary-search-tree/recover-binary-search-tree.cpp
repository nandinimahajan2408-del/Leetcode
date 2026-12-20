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
    private:
    TreeNode*first;
    TreeNode*last;
    TreeNode*middle;
    TreeNode*prev;
    void doinorder(TreeNode*root){
        if(root==nullptr) return;
        doinorder(root->left);

        if(prev&&prev->val>root->val){
            if(first==nullptr){
            first=prev;
            middle=root;
           }else{
            last=root;
             }
        }
        prev=root;
        doinorder(root->right);
    }
public:
    void recoverTree(TreeNode* root) {
        //if two violation then swap first and last ele
        //if one violation then swap first and middle ele
        first=nullptr;
        middle=nullptr;
        last=nullptr;

       prev=new TreeNode(INT_MIN);
        doinorder(root);
        if(last&&first){
            swap(first->val,last->val);
        }
        else if(first&&middle){
            swap(first->val,middle->val);
        }
    }
};