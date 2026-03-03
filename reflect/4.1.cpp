# include <iostream>
# include <iomanip>
# include <string>
using namespace std;
enum core {Single,Dual,Quad};
enum word {Bit32,Bit64};
enum hyperthread {Support,Notsupport};
string getcore []= {"Single","Dual","Quad"};
string getword []= {"Bit32","Bit64"};
string gethyperthread []= {"Support","Notsupport"};
class CPU
{
private:
	unsigned int fre:32;
	core core1:3;
	word word1:2;
	hyperthread hyperthread1:2;
public:
	CPU (unsigned int a,core b,word c,hyperthread d):fre(a),core1(b),word1(c),hyperthread1(d)
	{}
	void show()
	{
		cout<<setw(14)<<left<<"frequence:"<<fre<<endl;
		cout<<setw(14)<<left<<"core:"<<getcore [core1]<<endl;
		cout<<setw(14)<<left<<"word:"<<getword [word1]<<endl;
		cout<<setw(14)<<left<<"hyperthread:"<<gethyperthread [hyperthread1]<<endl;
	}
};
int main()
{
	CPU cxy(3000000000,Single,Bit32,Support);
	cout<<"CPU的内存："<<sizeof(CPU)<<endl;//8CPU 访问内存时，不是逐字节读取，而是按「对齐单位」
	cxy.show();
	return 0;
}
	//cout<<sizeof(a)<<endl;//占4位
	// C++ 中最小内存分配单位是字节（1 字节 = 8 位） ，
	// 位域会被分配到至少 1 字节的内存中（除非多个位域打包在同一个字节）

/*
CPU的内存：8
frequence:    3000000000
core:         Single
word:         Bit32
hyperthread:  Support
*/