#include <iostream>
#include <Windows.h>
using namespace std;

void setXY(int x, int y)
{
	COORD pos;
    pos.X=x;
    pos.Y=y;
	HANDLE obj = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(obj, pos);
}

COORD getXY()
{
	HANDLE obj = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_SCREEN_BUFFER_INFO info;
	GetConsoleScreenBufferInfo(obj, &info);
	return info.dwCursorPosition;
}

void test1()
{
	setXY(10, 10);
	cout << "*****************"; // 去掉endl，手动控制光标
	setXY(10, 11);
	cout << "1.cxy";
	setXY(10, 12);
	cout << "2.cxy";
	setXY(10, 13);
	cout << "*****************";
	setXY(10, 14);
	cout << "choose one";

	COORD temp = getXY(); // 此时光标在(10+8,14)（“choose one”的末尾）
	setXY(10, 20);
	cout << "okokok";
	setXY(temp.X, temp.Y); // 回到“choose one”末尾
}

int main()
{
	test1();
	return 0;
}