# include <iostream>
# include <string>
# include <stack>
using namespace std;
bool isright (string &a)
{
    stack <char> c;//记得写类型<char>
    for(int i=0;i<a.length();i++)
    {
        if(a[i]=='{'||a[i]=='['||a[i]=='(') c.push(a[i]);
        if(a[i]=='}'||a[i]==']'||a[i]==')') 
        {
            if(c.empty()) return false;//用empty 会效率更高
            char temp=c.top();//可以用temp接受c.top()
            if(temp!='('&&a[i]==')') return false ;
            if(temp!='{'&&a[i]=='}') return false ;
            if(temp!='['&&a[i]==']') return false ;
            c.pop();
        }
    }
    if(c.empty()) return true;//记得判断是不是清空了
    else return false;
}
int main()
{
    int n;
    cin>>n;
    bool is[n];
    for(int i=0;i<n;i++)
    {
        string a;
        cin>>a;
        is[i]=isright(a);
    }
    for(int i=0;i<n;i++)
    {
        if(is[i]) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}