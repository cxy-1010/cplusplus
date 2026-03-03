# pragma once 
# include <iostream>
# include <string>

template <class T1,class T2>
class person
{
public:
    T1 name;
    T2 age;
    person(T1 name,T2 age);
    void show();
};
template<class T1,class T2>
person<T1,T2>::person(T1 name,T2 age)
{
    this->name=name;
    this->age=age;
}

template<class T1,class T2>
void person<T1,T2>::show()
{
    std::cout<<"姓名为:"<<this->name<<std::endl;
    std::cout<<"年龄为:"<<this->age<<std::endl;
}