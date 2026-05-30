#include<iostream>
#include<vector>
#include<list>
using namespace std;
class node{
    public:
    int val;
    node* next;
    node(int x){
        val = x ;
        next = NULL;
    }
};
class Linked{
    public:
    node* head ;
    node* tail;
    Linked(){
        head = NULL;
        tail = NULL;
    }
    void push_back(int x){
        node * temp = new node(x);
        if(head == NULL){
            head = tail= temp;
        }
        else{
            tail->next = temp;
            tail = temp ;
        }
    }
    node* top(){
        
        return  head;
    }
    void display(){
        node* temp = head ;
        while(temp){
            cout << temp->val << "  ";
            temp = temp->next;
        }
        cout << endl ;
    }
};
void DeleteNode(node* head , int m, int n){
    node * slow = head;
     
    for(int i = 1 ; i < m ; i++){
        slow = slow->next;
    }
    node* fast = slow->next ;
    node * prev = NULL;
    for(int i = 1 ; i <= n ;i++){
        prev = fast ;
        fast = fast->next ;
        prev->next = NULL ;
        delete prev ;
    }
    slow->next = fast ;
}

int main(){
   Linked l;
   l.push_back(1);
   l.push_back(2);
   l.push_back(3);
   l.push_back(4);
   l.push_back(5);
   l.push_back(6);
   l.display() ;

    DeleteNode(l.head,2,2);

    l.display();
}