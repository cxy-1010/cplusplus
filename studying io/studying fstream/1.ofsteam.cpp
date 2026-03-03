# include <iostream>
# include <fstream>
using namespace std;
void test1()
{
    ofstream ofs;
    ofs.open("text.txt",ios::out);
    ofs<<"cxy666"<<endl;
    ofs<<"666666"<<endl;
}
int main()
{
    test1();
    return 0;
}