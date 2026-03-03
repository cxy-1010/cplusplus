//将奇数从大到小输出，将偶数从小到大输出
# include <iostream>
# include <algorithm>
# include <iterator>
# include <vector>
# include <deque>
using namespace std;
int main()
{
    istream_iterator<int> i1(cin),i2;
    vector<int> a(i1,i2);
    sort(a.begin(),a.end());
    deque<int> s;
    for(vector<int>::iterator it=a.begin();it!=a.end();it++)
    {
        if((*it)%2==0) s.push_back(*it);
        else s.push_front(*it);
    }
    copy(s.begin(),s.end(),ostream_iterator<int>(cout," "));
    return 0;
}
/*
1 2 5 47 8 9 6 2 65 8 5 ^Z
65 47 9 5 5 1 2 2 6 8 8 
*/