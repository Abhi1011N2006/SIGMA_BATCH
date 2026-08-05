#include<iostream>
#include<vector>
using namespace std;
class node{
public :
    int data;
    node* left ;
    node* right ;
    node(int d){
        data = d ;
        left = NULL ;
        right = NULL ;
    }

};
static int idx = -1 ;
node* BuildTree(vector<int> &pre){
    idx++;
    if(pre[idx]==-1){
        return NULL;
    }
    node* currNode = new node(pre[idx]);
    currNode->left = BuildTree(pre) ;
    currNode->right = BuildTree(pre) ;
    return currNode ;
}
void Preorder(node* root){
    if(root == NULL)return ;

    cout << root->data << "  " ;
    Preorder(root->left) ;
    Preorder(root->right) ;

}
int main(){
    vector<int> pre = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1} ;
    node* root = BuildTree(pre) ;
    cout << root->data << endl ;
    Preorder(root) ;
}