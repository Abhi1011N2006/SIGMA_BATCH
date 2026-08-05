#include<iostream>
using namespace std;
class TreeNode{
public :
    int val ;
    TreeNode* left;
    TreeNode* right ;
    TreeNode(int d){
        val = d;
        left = NULL;
        right = NULL;
    }
};
struct info{
public :
    bool BST ;
    int mi ;
    int ma ;
    int sum;
    info(bool b , int i , int a , int s){
        BST = b;
        mi = i;
        ma = a ;
        sum = s;
    }
};
info* GiveLargestBST(TreeNode* root , int &maxsum){
        if(root == NULL)return new info(true , INT_MAX ,INT_MIN , 0) ;

        info* leftInfo = GiveLargestBST(root->left , maxsum);
        info* rightInfo = GiveLargestBST(root->right , maxsum) ;

        bool curr = (leftInfo->BST && rightInfo->BST && leftInfo->ma < root->val && rightInfo->mi > root->val) ? true : false ;
        int i = min(root->val , min(leftInfo->mi , rightInfo->mi)) ;;
        int a = max(root->val , max(leftInfo->ma , rightInfo->ma));
        int sum = leftInfo->sum + rightInfo->sum + root->val ;
        if(curr)  maxsum = max(sum , maxsum) ;

        return new info(curr , i , a ,sum) ;
    }
     int maxSumBST(TreeNode* root) {
        int maxsum = 0 ;
        info* temp = GiveLargestBST(root , maxsum) ;
        return maxsum ;
    }
int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(4) ;
    root->left->right = new TreeNode(4) ;
    root->left->left = new TreeNode(2) ;
    root->right = new TreeNode(3) ;
    root->right->left = new TreeNode(2) ;
    root->right->right = new TreeNode(5) ;
    root->right->right->left = new TreeNode(4) ;
    root->right->right->right = new TreeNode(6) ;
    cout << maxSumBST(root) ;
}