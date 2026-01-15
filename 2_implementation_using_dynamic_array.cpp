#include<iostream>
#include<vector>
using namespace std;
class mystack{
    vector<int>arr;
    public:
    void push(int x){
        arr.push_back(x);
    }
    void print(){
        for(int i=0;i<arr.size();i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int pop(){
        if(arr.empty()){
            cout<<"stack underflow"<<endl;
            return -1;
        }
        int val=arr.back();
        arr.pop_back();
        return val;
    }
    int peak(){
        if(arr.empty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return arr.back();
    }
    bool isempty(){
        return arr.empty();
    }
    //current size
    int size()
    {
        return arr.size();
    }
};
int main()
{
 mystack st;
 st.push(1);
 st.push(2);
 st.push(3);
 st.push(4);
 st.print();
 cout<<"popped: "<<st.pop()<<endl;
 cout<<"top element: "<<st.peak()<<endl;
 cout<<"is empty: "<<(st.isempty()?"yes":"no")<<endl;
 cout<<"current size: "<<st.size()<<endl;
 return 0;
}