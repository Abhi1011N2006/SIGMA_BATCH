#include<iostream> 
#include<vector>
#include<map>
#include<queue>
using namespace std;
class node{
public :
    int data ;
    node* left ;
    node* right;
    node(int d){
        data = d;
        left = NULL ;
        right = NULL ;
    }
};
static int idx = -1 ;
node* BuildTree(vector<int> &pre){
    idx++ ;
    if(pre[idx] == -1){
        return NULL;
    }

    node* curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr;
}
void BottomView(node* root){
    queue<pair<node* , int>> q ;
    q.push(make_pair(root , 0)) ;
    map<int, int > m ;
    while(!q.empty()){
        pair<node* , int> curr = q.front() ;
        q.pop() ;
        node* currNode = curr.first ;
        int HD = curr.second ;
        m[HD] = currNode -> data ;

        if(currNode->left != NULL){
            q.push(make_pair(currNode->left , HD-1)) ;
        }
        if(currNode->right != NULL){
            q.push(make_pair(currNode->right , HD+1)) ;
        }

    }
    for(auto i : m){
        cout << i.second << endl ; 
    }
}
int main(){
    vector<int> pre =  {1, 2, -1, 4, -1, 5, -1, 6,-1,-1, 3, -1, -1};
    node *root = BuildTree(pre) ;
    BottomView(root) ;
}