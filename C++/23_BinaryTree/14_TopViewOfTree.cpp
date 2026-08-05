#include<iostream>
#include<vector>
#include<map>
#include<queue>
using namespace std;
class node{
public :
    int data ;
    node* left ;
    node* right ;
    node(int d){
        data = d ;
        left = NULL ;
        right = NULL ;
    }
};
static int idx = -1 ;
node* BuildTree(vector<int> pre){
    idx++ ;
    if(pre[idx] == -1)return NULL ;

    node* curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr ;
}
void TopView(node* root ){
    queue<pair<int , node* >> q;
    map<int, int> m ;
    q.push(make_pair( 0 , root)) ;
    while(!q.empty()){
        pair<int , node* > P = q.front() ;
        q.pop() ;
        node* currNode = P.second ;
        int i = P.first ;
        if(!m.count(i)){
            m[i] = currNode ->data ;
        }

        if(currNode->left != NULL){
            q.push(make_pair(i-1,currNode->left)) ;
        }
        if(currNode->right != NULL){
            q.push(make_pair(i+1 , currNode->right)) ;
        }

    }
    for(auto i : m){
        cout << "Horizontal Distant : " << i.first << " : " << i.second << endl ;
    }
}
int main(){
    vector<int> pre = {1, 2, -1, 4, -1, 5, -1, 6,-1,-1, 3, -1, -1};
    node *root = BuildTree(pre);
    map<int,int> m ; 
    TopView(root) ;
}