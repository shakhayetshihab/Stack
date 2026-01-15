#include<bits/stdc++.h>
#include<stack>
using namespace std;
void reverse(char *a,int n)
{
    stack<char> s;
    //loop for push
    for(int i=0;i<n;i++){
        s.push(a[i]);
    }
    //loop for pop
    for(int i=0;i<n;i++)
    {
        a[i]=s.top();
        s.pop();
    }
    printf("%s",a);
}
int main(){
char a[101];
fgets(a,101,stdin);
a[strcspn(a,"\n")]='\0';
reverse(a,strlen(a));
return 0;
}