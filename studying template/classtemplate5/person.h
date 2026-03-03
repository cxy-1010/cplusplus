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