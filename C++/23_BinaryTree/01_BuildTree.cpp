#include<iostream>
#include<vector>
using namespace std;
class node{
public :
    int data ;
    node* left;
    node* right ;
    node(int d){
        data = d;
        left = NULL ;
        right = NULL ;
    }
};
static int idx = 0 ;
node* BuildTree(vector<int> pre){
    idx++ ;
    if(pre[idx] == -1){
        return NULL ;
    }
    node* currNode = new node(pre[idx]);
    currNode->left = BuildTree(pre) ;
    currNode->right = BuildTree(pre) ;

    return currNode ;
}
int main(){
    vector<int> preorder = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1} ;
    node* root = BuildTree(preorder) ;
    

}