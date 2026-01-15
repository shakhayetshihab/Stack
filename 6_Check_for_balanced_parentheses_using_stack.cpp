//Check for balanced parentheses using stack
//famous interview question
#include<bits/stdc++.h>
using namespace std;
bool isbalanced(char *c,int n)
{
    stack<char> s;
    for(int i=0;i<n;i++)
    {
        if(c[i]=='('||c[i]=='{'||c[i]=='['){
            s.push(c[i]);
            continue;
        }
        if(s.empty()) return false;
        char x;
        switch(c[i]){
            case ')':
            x=s.top();
            s.pop();
            if(x=='{'||x=='[')return false;break;
            case '}':
            x=s.top();
            s.pop();
            if(x=='('||x=='[')return false;break;
            case ']':
            x=s.top();
            s.pop();
            if(x=='('||x=='{')return false;break;
        }
    }
    return (s.empty());
}
int main()
{
   char c[101];
   fgets(c,101,stdin);
   c[strcspn(c,"\n")]='\0';
   cout<<(isbalanced(c,strlen(c))?"yes":"no");
   return 0;
}