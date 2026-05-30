#include<iostream>
using namespace std;
class node{
public:
    int val;
    node* next;
    node(int x){
        val = x;
        next = NULL ;
    }
};
class Linklist{
public:
    node* head;
    node* tail;
    Linklist(){
        head = NULL;
        tail = NULL ;
    }
    void push_back(int val){
        node* temp = new node(val) ;
        if(head == NULL){
            head = tail =  temp;
            return;
        }
        tail->next = temp;
        tail = temp ;
    }
    void display(){
        node* temp = head;
        while(temp!=NULL){
            cout << temp->val << "->" ;
            temp = temp->next ;
        }
        cout << "NULL" << endl ;
    }
    void RemoveCycle(){
        node*slow = head;
        node*fast = head;
        while (fast!= NULL && fast->next != NULL)
        {
           slow = slow->next;
           fast = fast->next->next;
           if(slow == fast){
            cout << "Cycle Detected" << endl;
            break ;
           }
        }
       
        slow = head;
        if(slow == fast){
            while(fast->next != slow){
                fast = fast->next ;
            }
            fast->next = NULL ;
            display();
            return;
        }
        node*prev = NULL ;
        while(fast!=slow){
            prev = fast;
            slow=slow->next;
            fast = fast->next ;
        }
        prev ->next = NULL ;

        display();
    }
}; 
int main(){
    Linklist l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);
    l.display() ;
    l.tail->next = l.head ;
    l.RemoveCycle() ;

}