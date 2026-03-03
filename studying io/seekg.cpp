# include <iostream>
# include <fstream>
# include <string>
using namespace std;
int main()
{
    int arr[5]={1,2,3,4,5};
    ofstream ofs("data.txt", ios::binary|ios::out);
    ofs.write(reinterpret_cast<char*>(arr),sizeof(arr));
    ofs.close();

    ifstream ifs("data.txt",ios::binary|ios::in);
    if(!ifs.is_open())
    {
        cerr<<"文件打开失败"<<endl;
        return 1;
    }

    if(is)
    {
        ifs.seekg(sizeof(int)*3);
        int number
    }
    return 0;
}