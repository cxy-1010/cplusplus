//# include "person.cpp"方法一不推荐使用
# include <iostream>
# include "person.hpp"
int main()
{
    person <std::string ,int> p("cxy",18);
    p.show();
    return 0;
}
/*
姓名为:cxy
年龄为:18*/