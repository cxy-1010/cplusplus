# include <iostream>
# include <stack>
using namespace std;
bool isBalanced(char expr1[])
{
    stack<char> ans;
    for(int i=0;expr1[i]!='\0';i++)
    {
        if(expr1[i]=='{'||expr1[i]=='['||expr1[i]=='(')
            ans.push(expr1[i]);
        if(expr1[i]=='}'||expr1[i]==']'||expr1[i]==')')
        {
            if(ans.empty()) return false;
            else
            {
                if(expr1[i]==ans.top())
                {
                    ans.pop();
                } 
            }
        }
    }
    return true;
}
int main()
{
    char expr1[100];
    cin >> expr1;
    cout << (isBalanced(expr1) ? "Balanced" : "Not Balanced") << endl; 
    return 0;
}