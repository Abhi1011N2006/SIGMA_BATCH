#include <iostream>
#include <list>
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
void Swap(node*head , int m, int n){
    node* lp = NULL ;
    node* l = head ;
     node* ln = NULL ;
     node* rp = NULL ;
    node* r = head ;
     node* rn = NULL ;

     node* temp = head ;
     for(int i = 1 ; temp!=NULL;i++, temp = temp->next){
        if(i<m){
            lp = l;
            l = l->next;
            ln = l->next;
            
        }
        else if(i <= n){
            rp = r;
            r= r->next;
            rn = r->next ;
        }
     }
     lp->next = r;
     r->next = ln;
     if(l-> next == r){
        ln->next = rp;
     }
     rp->next = l;
     l->next = rn ;

}

int main()
{
   Linked l;
   l.push_back(1);
   l.push_back(2);
   l.push_back(3);
   l.push_back(4);
   l.push_back(5);
   l.push_back(6);

   Swap(l.head  ,2 ,5);
   l.display();
}