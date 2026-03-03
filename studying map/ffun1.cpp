# include <iostream>
# include <string>
# include <map>
using namespace std;
class person
{
private:
    int age;
    string name;
public:
    friend class mycompare;
    person(int age,string name)
    {
        this->age=age;
        this->name=name;
    }
    string getname() const {return name;}
};
class mycompare
{
public:
    bool operator()(person a ,person b) const
    {
        return a.age>b.age;
    }
};
int main()
{
    map<person,int,mycompare>a;
    a.insert(make_pair(person(18,"cxy18"),1));
    a.insert(make_pair(person(17,"cxy17"),2));
    a.insert(make_pair(person(16,"cxy16"),3));
    a.insert(make_pair(person(14,"cxy14"),4));
    a.insert(make_pair(person(12,"cxy12"),5));
    for(map<person,int,mycompare>::iterator it=a.begin();it!=a.end();it++)
    {
        cout<<(*it).first.getname()<<endl;
    }

    return 0;
}
/*
cxy18
cxy17
cxy16
cxy14
cxy12
*/