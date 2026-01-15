#include<iostream>
using namespace std;
class mystack{
int *arr;
int capacity,top;
public:
mystack(int cap)
{
    capacity=cap;
    arr= new int[capacity];
    top=-1;
}
void push(int x){
    if(top==capacity-1){
        cout<<"stack overflow\n";
        return;
    }
    arr[++top]=x;
}
void print()
{
    for(int i=0;i<=top;i++)
{
    cout<<arr[i]<<" ";
}
cout<<endl;
}
int pop(){
    if(top==-1)
    {
        cout<<"stack underflow";
        return -1;
    }
    return arr[top--];
}
int peak()
{
    if(top==-1){
        cout<<"stack is empty";
        return -1;
    }
    return arr[top];
}
bool isempty(){
    return top==-1;
}
bool isfull(){
    return top==capacity-1;
}
mystack(){
    delete[]arr;
}
};
int main()
{
 mystack st(4);
 st.push(1);
 st.push(2);
 st.push(3);
 st.push(4);
 st.print();
 cout<<"popped: "<<st.pop()<<"\n";
 cout<<"top element: "<<st.peak()<<"\n";
 cout<<"is empty: "<<(st.isempty()?"yes":"no")<<endl;
 cout<<"is stack full: "<<(st.isfull()?"yes":"no")<<endl;
 return 0;
}