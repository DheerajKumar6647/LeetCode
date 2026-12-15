// class Solution {
// public:
//     void inorder(TreeNode* root , bool &flag, TreeNode* &prev){
//         if(root == NULL) return ;
//         inorder(root->left , flag , prev);
//         if(prev != NULL){
//             if(prev->val >= root->val){
//                 flag = false;
//                 return;
//             }
//         }
//         prev = root;
//         inorder(root->right , flag , prev);

//     }
//     bool isValidBST(TreeNode* root) {
//         bool flag = true;
//         TreeNode* prev = NULL;  
//         inorder(root , flag , prev);
//         return flag;
//     }
// };


class Solution {
public:
    bool check(TreeNode* root , long long mn , long long mx){
        if(root == nullptr) return true;
        if(root->val <= mn || root->val >= mx) return false;
        return check(root->left , mn, root->val) && check(root->right , root->val , mx);
        
    }
    bool isValidBST(TreeNode* root) {
        
        return check(root , LLONG_MIN , LLONG_MAX);

        
    }
};