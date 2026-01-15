#include<bits/stdc++.h>
using namespace std;
int pre(char c)//pre=precedence
{
    if(c=='^')return 3;
    else if(c=='*'|| c=='/')return 2;
    else if(c=='+'||c=='-')return 1;
    else return -1;
}
bool isrightassociative(char c)
{
    return c=='^';
}
string infixToPrefix(string &s)
{
   stack<char> st;
   string result;
   for(int i=s.length()-1;i>=0;i--)
   {
    char c=s[i];
    if(isalnum(c))result+=c;
    else if(c==')')st.push(c);
    else if(c=='(')
    {
        while(!st.empty()&&st.top()!=')')
        {
            result+=st.top();
            st.pop();
        }
        st.pop();
    }
    //other it should be operator
    else{
      while(!st.empty()&&st.top()!=')'&&
    (pre(st.top())>pre(c)||(pre(st.top())==pre(c)&&isrightassociative(c))))
    {
        result+=st.top();
        st.pop();
    }
    st.push(c);
    }
   }
   while(!st.empty())
   {
    result+=st.top();
    st.pop();
   } 
   reverse(result.begin(),result.end());
   return result;
}
int main()
{
    string s1="((A+B)*C-D)*E";
    string s2="a*(b+c)/d";
    cout<<infixToPrefix(s1)<<endl;
    cout<<infixToPrefix(s2)<<endl;
    return 0;
}