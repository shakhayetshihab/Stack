#include<bits/stdc++.h>
using namespace std;
int prec(char c)
{
    if(c=='^')return 3;
    else if(c=='*'||c=='/')return 2;
    else if(c=='+'||c=='-')return 1;
    else return -1;
}
bool isrightassociative(char c)
{
    return c=='^';
}
string infixToPostfix(string &s)
{
    stack<char> st;
    string res;
    for(int i=0;i<s.length();i++)
    {
        char c=s[i];
        if((c>='a'&&c<='z')||(c>='A'&&c<='Z')||(c>='0'&&c<='9'))res+=c;
        //if'(',push to stack
        else if(c=='(')st.push(c);
        //if')'.pop until '('
        else if(c==')')
        {
           while(!st.empty()&&st.top()!='(')
    {
     res+=st.top();
     st.pop();
    }
    st.pop();
        }
     //if operator
    else{
        while(!st.empty()&&st.top()!='('&&(prec(st.top()>c)||
        prec(st.top()==c&&!isrightassociative(c))))
        {
            res+=st.top();
            st.pop();
        }
      st.push(c);
    }   
        
    }
    //pop remaining operator
    while(!st.empty())
    {
        res+=st.top();
        st.pop();
    }
    return res;
    
}

int main()
{
string exp1="a*(b+c)/d";
string exp2="((A+B)*C-D)*E";
cout<<infixToPostfix(exp1)<<endl;
cout<<infixToPostfix(exp2)<<endl;
return 0;
}
