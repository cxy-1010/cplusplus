#include <iostream>
# include <string>
# include <vector>
using namespace std;
bool daxiao(string a,string b)
{
	int lena=a.length();
	int lenb=b.length();
	int len=(lena<lenb?lena:lenb);
	for(int i=0;i<len;i++)
	{
		if(a[i]<b[i]) return false;
		if(a[i]>b[i]) return true;
	}
	return lena>lenb;
}
int main()
{
	vector<string> a;
	string s;
	int number=0;
	while(cin>>s)
	{
		a.push_back(s);
		number++;
	}
    /*
    while(cin>>a)
    可以持续输入直到输入ctrl+z停止
    cin>>a;输入成功返回true
    否则输入false
    */
   /*
   补充
   string a;
   getline(cin,a);可以读入带空格的字符串
   char a[100];
   cin.getline(a,100)
   */
	for(int i=0;i<number;i++)
	{
		int len=a[i].length();
		string temp;
		for(int j=0;j<len;j++)
		{
			if(isalpha(a[i][j]))
			{
				temp+=tolower(a[i][j]);
			}
		}
		a[i]=temp;
	}
	for(int i=0;i<a.size()-1;i++)
	{
		for(int j=0;j<a.size()-i-1;j++)
		{
			if(daxiao(a[j],a[j+1]))
			{
				swap(a[j],a[j+1]);
			}
		}
	}
	// for (int i = 0; i < a.size(); i++) 
	// {
    //     for (int j = i + 1; j < a.size();j++ ) 
	// 	{ 
    //         if (a[i] == a[j]) 
	// 		{
    //             a.erase(a.begin() + j);  
    //             break;
    //         }
    //     }
    // }
    /*
当删除j位置的元素后，vector中j后面的所有元素会自动前移（
比如删除第 2 个元素后，第 3 个元素会变成新的第 2 个）。
但代码中用了break，导致只删除了i位置后第一个重复的元素，
而没有检查前移后的j位置是否还有重复元素，因此无法彻底去重。
举例说明（以输入 5 个the为例）：
处理后的vector初始为 ["the", "the", "the", "the", "the"]：
当i=0时，j=1发现重复，删除j=1，vector变为 ["the", "the", "the", "the"]，
然后break内层循环（此时j=1位置仍是"the"，但未被检查）。
当i=1时，j=2发现重复，删除j=2，vector变为 ["the", "the", "the"]，
然后break（j=2位置仍是"the"，未被检查）。
当i=2时，j=3超出vector大小（此时size=3），循环结束。
最终剩余 3 个"the"，导致输出重复。*/
//方法一
    for(int i=0;i<a.size();i++)
    {
        for(int j=0;j<a.size();)
        {
            if(a[i]==a[j])
            {
                a.erase(a.begin()+j);
            }
            else
            {
                j++;
            }
        }
    }
	for(int i=0;i<a.size();i++)
	{
		cout<<a[i]<<endl;
	}
  	return 0;
}
// #include <iostream>
// #include <string>
// using namespace std;
// int DeleteSame(string &a)
// {
//     int ans=0;
//     for(int i=0;i<a.length();i++)
//     {
//         for(int j=i;j<a.length();j++)
//         {
//             if(i==j) continue;
//             else
//             {
//                 if(a[i]==a[j]) 
//                 {
//                     a.erase(a.begin()+j);
//                     j--;//每次erase后不要忘记了，j--
//                     ans++;
//                 }
//             }
//         }
//     }
//     return ans;
// }
// int main()
// {
//     string a;
//     getline(cin,a);
//     int ans=DeleteSame(a);
//     cout<<a;
//     cout<<' '<<ans<<endl;
//     return 0;
// }

