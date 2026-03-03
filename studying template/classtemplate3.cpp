//类模板作为参数的传入,成员函数的类外实现,与继承的细节


# include <iostream>
# include <string>
using namespace std;
template<class T1,class T2>
class person
{
public:
    person(T1 name,T2 age);
    void show();
    T1 name;
    T2 age;
};



//成员函数的类外实现
template<class T1,class T2>
person<T1,T2>::person(T1 name,T2 age)
{
    this->name=name;
    this->age=age;
}
template<class T1,class T2>
void person<T1,T2>::show()
{
    cout<<"姓名为:"<<this->name<<endl;
    cout<<"年龄为:"<<this->age<<endl;
}


//         类模板作为参数的传入           
//1.直接全部写清楚
void show1(person<string,int> p)
{
    p.show();
}
//2.继续用模板
template<class T1,class T2>
void show2(person<T1,T2> p)
{
    p.show();
}
//3.整体作为一个模板
template<class T1>
void show3(T1 a)
{
    a.show();
}

//继承的细节
//必须把夫类的模板申明好，要不然无法申请内存
template<class T1,class T2,class T3>
class person1:public person<T1,T2>
{
public:
    T3 height;
    person1(string name ,int age,int height):
    person<string,int>(name,age),height(height){}//太细节了这里还要进行初始化
    void showmyself()
    {
        cout<<"姓名为:"<<this->name<<endl;
        cout<<"年龄为:"<<this->age<<endl;  
        cout<<"身高为:"<<this->height<<endl; 
    }
};
void test1()
{
    person<string,int> p("cxy",18);
    show1(p);
    show2(p);
    show3(p);
    person1<string,int,int>s("cxy",18,183);
    s.showmyself();
}
int main()
{
    test1();
    return 0;
}
/*
姓名为:cxy
年龄为:18
姓名为:cxy
年龄为:18
姓名为:cxy
年龄为:18
姓名为:cxy
年龄为:18
身高为:183*/