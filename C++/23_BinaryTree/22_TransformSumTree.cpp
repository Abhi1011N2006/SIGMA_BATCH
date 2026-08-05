#include<iostream>
#include<vector>
using namespace std;
class node{
    public :
    int data ;
    node* left ;
    node* right ;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};
static int idx = -1 ;
node* BuildTree(vector<int> &pre){
    idx++;
    if(pre[idx] == -1)return NULL;

    node* curr = new node(pre[idx]);
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr ;
}
int Transform(node* root){
    if(root == NULL)return 0;
    int left = Transform(root->left) ;
    int right = Transform(root->right) ;
    int temp = root->data ;
    root->data = left + right ;
    if(left != 0 && right != 0){
         return left+right+temp ;
    }
    else if(left != 0 && right == 0){
        return left+temp ;
    }
    else if(left == 0 && right != 0){
        return right+temp ;
    }
    
    return temp ;

}
void traversal(node* root){
    if(root == NULL)return;

    cout << root->data << endl ;
    traversal(root->left) ;
    traversal(root->right) ;
}
int main(){
    vector<int> pre = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1} ;
    node* root = BuildTree(pre) ;
    
    cout << Transform(root) << endl  ;
    traversal(root) ;
}