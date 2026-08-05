#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class node{
public:
    int data;
    node* left ;
    node* right ;
    node(int d){
        data = d;
        left = NULL ;
        right = NULL ;
    }
};
static int idx = -1 ;
node* BuildTree(vector<int> &pre){
    idx++;
    if(pre[idx] == -1)return NULL;

    node* currNode = new node(pre[idx]) ;
    currNode->left = BuildTree(pre) ;
    currNode->right = BuildTree(pre) ;

    return currNode ;
}
void GiveKthLevel(node* root , int k){
    if(root == NULL) return ;
    int count = 1; 
    queue<node*> q;
    q.push(root) ;
    q.push(NULL) ;
    while(!q.empty()){
        node* curr = q.front() ;
        q.pop() ;
        if(curr == NULL) {
            
            count++ ;
            if(q.empty()){
                break ;
            }
            q.push(NULL) ;
            cout << endl ;
        }
        else{
            if(count == k){
                cout << curr->data << endl ;
            }
            if(curr->left != NULL){
                q.push(curr->left) ;
            }
            if(curr->right != NULL){
                q.push(curr->right) ;
            }
        }
    }
}
int main(){
    vector<int> pre = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node *root = BuildTree(pre);
    GiveKthLevel(root , 3) ;
}