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
int KthAncestor(node* root , int nod , int k){
    if(root == NULL)return -1 ;

    if(root->data == nod)return 0 ;

    int left = KthAncestor(root->left , nod , k);
    int right = KthAncestor(root->right , nod , k) ;

    if(left == -1 && right == -1) return -1 ;

    int ValidVal = left == -1 ? right : left ;

    if(ValidVal+1 == k){
        cout << root->data << endl ;
    }
    return ValidVal+1 ;
}
int main(){
    vector<int> pre = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1} ;
    node* root = BuildTree(pre) ;
    KthAncestor(root , 5 , 2) ;

}