#include<iostream>
using namespace std;
template<class T>
class Node{
public : 
    T val;
    Node* next;
    Node(T x){
        val = x;
        next = NULL;
    }
    
};
template<class T>
class stack{
    using node = Node<T>;
public:
   node* head;
   stack(){
    head=NULL ;
   }

    void push(T x){
       node * temp = new node(x);
       if(head==NULL){
        head = temp;
       }
       else{
        temp->next = head;
        head = temp ;
       }
    }
    void pop(){
        if(Isempty()){
            cout << "List is Empty" <<endl;
            return ;
        }
        node* temp = head ;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    T peek(){
        return head->val ;
    }
    bool Isempty(){
        return head==NULL;
    }
};

int main(){
    stack<int>s;
    s.push(1);
    s.push(2) ;
    s.push(3);

    cout << s.peek() << endl ;
    
    while (s.head != NULL)
    {
        cout << s.peek() << " ";
        s.pop() ;
    }
    
}