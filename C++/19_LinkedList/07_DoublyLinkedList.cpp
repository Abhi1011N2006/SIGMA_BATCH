#include<iostream>
using namespace std;
class node{
public :
    int val;
    node* prev ; 
    node * next;
    node(int x){
        val  = x;
        prev = NULL;
        next = NULL ;
    }
};
class DoublyLinked{
public :
    node*head;
    node*tail;
    DoublyLinked(){
        head = NULL;
        tail=NULL;
    }
    void push_back(int x){
        node* temp = new node(x);
        if(head==NULL){
            head= tail= NULL;
            return;
        }
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
    void pop_back(){
        if(head == NULL) {
            cout << "Linked List is Empty" << endl;
            return ;
        }
        node* prev = tail->prev ;
        prev->next = NULL;
    }
    void pop_front(){
        if(head==NULL){
            cout << "List is empty" << endl;
            return;
        }
        node*nxt = head->next ;
        nxt->prev = NULL;
        head = nxt ;
    }
    
};
int main(){

}