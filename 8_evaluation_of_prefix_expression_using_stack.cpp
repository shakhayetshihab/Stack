//evaluation_of_prefix_expression_using_stack
#include<bits/stdc++.h>
#include<cmath>
using namespace std;
int floordiv(int val1,int val2){
    if(val1*val2<0 && val1%val2!=0)return (val1/val2)-1;
    return val1/val2;
}
int evaluate_prefix(vector<string>&arr)
{
    int n=arr.size();
    stack<int> st;
    for(int i=n-1;i>=0;i--)
    {
     string token=arr[i];
     if(isdigit(token[0])||(token.size()>1&&token[0]=='-'))
     {
        st.push(stoi(token));
     }
     //otherwise it must be an operator
     else{
        int val1=st.top();
        st.pop();
        int val2=st.top();
        st.pop();
        if(token=="+")st.push(val1+val2);
        else if(token=="-")st.push(val1-val2);
        else if(token=="*")st.push(val1*val2);
        else if(token=="/")st.push(floordiv(val1,val2));
        else if(token=="^")st.push((int)pow(val1,val2));
     }
    }
    return st.top();
}
int main(){
vector<string> arr={"+","*","/","+","100","200","2","5","7"};
cout<<evaluate_prefix(arr);
return 0;
}