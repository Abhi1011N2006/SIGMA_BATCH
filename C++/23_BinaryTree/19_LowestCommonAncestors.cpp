#include<iostream>
#include<vector>
using namespace std;
class node{
    public :
    int data ;
    node* left ;
    node* right ;
    node(int d){
        data = d ;
        left = NULL ;
        right = NULL;
    }
};
static int idx = -1;
node* BuildTree(vector<int> &pre){
    idx++;
    if(pre[idx] == -1)return NULL ;

    node* curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr ;
}
node* GiveLCA(int n1 , int n2, node* curr){
    if(curr == NULL)return NULL;

    if(curr->data == n1 || curr->data == n2){
        return curr ;
    }

   node* left = GiveLCA(n1,n2,curr->left) ;
    node* right = GiveLCA(n1,n2,curr->right) ;
    if(left == NULL && right == NULL)return NULL;
    else if(left != NULL && right == NULL) return left ;
    else if(left == NULL && right != NULL) return right ;
    else return curr ;
}
int main(){
    vector<int> pre ={1, 2, -1, 4, -1, 5, -1, 6,-1,-1, 3, -1, -1};
    node* root = BuildTree(pre) ;
    node* curr = GiveLCA(4 , 6,root) ;
    cout << curr->data << endl ;
}