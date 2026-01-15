#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int x)
    {
        data=x;
        next=nullptr;
    }
};
class mystack{
    node* top;
    int count;
    public:
    mystack(){
        top=nullptr;
        count=0;
    }
    //push operation
    void push(int x)
    {
        node* temp=new node(x);
        temp->next=top;
        top=temp;
        count++;
    }
    int pop(){
        if(top==nullptr)
        {
            cout<<"stack underflow"<<endl;
            return -1;
        }
        node* temp=top;
        top=top->next;
        int val=temp->data;
        delete temp;
        count--;
        return val;
    }
    int peak()
    {
        if(top==nullptr){
            cout<<"stack is empty";
            return -1;
        }
        return top->data;
    }
    bool isempty(){
        return top==nullptr;
    }
    int size(){
        return count;
    }
};
int main()
{
 mystack st;
 st.push(1);
 st.push(2);
 st.push(3);
 st.push(4);
 cout<<"popped: "<<st.pop()<<endl;
 cout<<"top element:"<<st.peak()<<endl;
 cout<<"is stack empty: "<<(st.isempty()?"yes":"no")<<endl;
 cout<<"size: "<<st.size()<<endl;
 return 0;
}