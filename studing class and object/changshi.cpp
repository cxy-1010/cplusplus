# include <iostream>
using namespace std;
class person
{
public:
    int age;
    int year;
    int date;
    person(int a,int b,int c):age(a),year(b),date(c){}
    int getage() const
    {
        return age;
    }
};
int main()
{
    const person p1(1,1,1);
    cout<<p1.getage()<<endl;
    person p2(p1);
    cout<<p2.getage()<<endl;
     return 0;
}