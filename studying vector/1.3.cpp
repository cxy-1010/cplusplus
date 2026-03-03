# include <iostream>
# include <vector>
using namespace std;
void print(vector <int> & v)
{
    for(vector <int> ::iterator it=v.begin();it!=v.end();it++)
    {
        cout<<*it<<' ';
    }
    cout<<endl;
}
int main()
{
    vector <int> v1(8,6);
    cout<<"v1  :";
    print(v1);
    
    //1.=
    vector <int> v2=v1;
    cout<<"v2  :";
    print(v2);

    //2.assign
    vector <int> v3;
    v3.assign(v1.begin(),v1.end());
    cout<<"v3  :";
    print(v3);
    v3.assign(8,6);
    cout<<"v3  :";
    print(v3);
    v3.assign({1,2,3,4,5});
    cout<<"v3  :";
    print(v3);//在dev-c++中运行良好，但是在vs code 中却会停在在一行？？？奇怪奇怪

    return 0;
}
/*
v1  :6 6 6 6 6 6 6 6 
v2  :6 6 6 6 6 6 6 6 
v3  :6 6 6 6 6 6 6 6 
v3  :6 6 6 6 6 6 6 6 
v3  :1 2 3 4 5*/