//

# include <iostream>
# include <fstream>
using namespace std;
void text1()
{
    ifstream ifs("text.txt",ios::in);
    //方法一：
    // string temp;
    // while(ifs>>temp)
    // {
    //     cout<<temp<<endl;
    // }
    //方法二：
    // char buf[1024];
    // while(ifs.getline(buf,1024))
    // {
    //     cout<<buf<<endl;
    // }
    //方法三：
    char buf[1024];
    while(ifs>>buf)
    {
        cout<<buf<<endl;
    }
    ifs.close();
}
int main()
{
    text1();
    return 0;
}