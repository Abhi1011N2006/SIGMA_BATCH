#include<iostream>
using namespace std;
struct  Node
{public:
    int val;
    Node*next;
    Node(int x){
        val = x ;
        next = NULL ;
    }
};
class L{
public :
    Node* head;
    Node * tail ;
    L(){
        head = NULL;
        tail = NULL ;
    }

    void push_back(int val){
        Node*temp = new Node(val);
        if(head == NULL){
            head = tail =  temp;
            return ;
        }
        tail->next = temp ;
        tail = temp ;
    }
    void print(){
        Node*temp = head;
        while (temp!=NULL)
        {
            cout << temp->val << "->" ;
            temp = temp ->next; 
        }
        cout << "NULL" ;
        
    }
    bool DetectCycle(){
        Node* slow = head;
        Node* fast = head;
        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next ;
            if(slow == fast){
                cout << "Cycle Detected" << endl ;
                return true ;
            }
        }
        cout << "Cycle Does not Exist" << endl ;
        return false ;
        
    }
};

int main(){
    L l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);
    l.DetectCycle();
    l.tail->next = l.head ;
    l.DetectCycle() ;
    
}