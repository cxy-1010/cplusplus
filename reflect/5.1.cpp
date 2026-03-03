# include <iostream>
using namespace std;
class cat;
class boat;
void sumweigh(cat &a,boat &b);
class cat 
{
private:
    int weigh ; 
public:
    cat(int a):weigh(a){}
    friend void sumweigh(cat &a,boat &b);
};
class boat
{
private:
    int weigh ; 
public:
    boat(int a):weigh(a){}
    friend void sumweigh(cat &a,boat &b);
};
void sumweigh(cat &a,boat &b)
{
    cout<<a.weigh+b.weigh;
}
int main()
{
    int a,b;
    cin>>a>>b;
    cat cutecat(a);
    boat cuteboat(b);
    sumweigh(cutecat,cuteboat);
    return 0;
}