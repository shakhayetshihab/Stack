//5.reverse_a_linked_list_using_stack
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int x){
        data=x;
        next=nullptr;
    }
};
node* reverse(node* head)
{
    stack<node*> s;
    node* temp=head;
    while(temp!=nullptr)
    {
        s.push(temp);
        temp=temp->next;
    }
    temp=s.top();head=temp;
    s.pop();
    while(!s.empty())
    {
        temp->next=s.top();
        s.pop();
        temp=temp->next;
    }
    temp->next=nullptr;
    return head;
}
void printlist(node* head)
{
    while(head!=nullptr){
        cout<<head->data;
        if(head->next!=nullptr)cout<<"->";
        head=head->next;
    }
}
int main(){
node* head=new node(1);
head->next=new node(2);
head->next->next=new node(3);
head->next->next->next=new node(4);
head=reverse(head);
printlist(head);
return 0;
}