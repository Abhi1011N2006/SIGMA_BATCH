#include<iostream>
using namespace std;
class node{
public :
    int val ;
    node* next;
    node( int x){
        val = x ;
        next = NULL;
    }
};
class queue{
public :
    node* head ;
    node* tail;
    queue(){
        head = NULL;
        tail = NULL ;
    }
    void enqueue(int val){
        node* newNode = new node(val);
        if(head == NULL){
            head = tail = newNode ;
        }
        else{
            tail->next = newNode;
            tail = newNode ;
        }
    }
    void dequeue(){
        if(isempty()){
            cout << "Queue is empty" << endl;
            return ;
        }
        node* temp = head;
        head = head->next ;
        delete(temp);
    }
    int front(){
        if(isempty()){
            cout << "Queue is empty" << endl;
            return -1;
        }
        return head->val ;
    }
    bool  isempty(){
        
        return head == NULL ;
    }
};
int main(){
    queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);

    while(!q.isempty()){
        cout << q.front() << "  ";
        q.dequeue() ;
    }
}