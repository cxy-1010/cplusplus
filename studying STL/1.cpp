# include <iostream>
# include <iterator>
# include <algorithm>
# include <vector>
# include <iomanip>
# include <functional>
using namespace std;
int main()
{
    const int N=5;
    vector<int> a(N);
    for(auto& c:a)
        cin>>c;
    transform(a.begin(),a.end(),ostream_iterator<int>(cout," "),negate<int>());
    cout<<endl;
    system("pause");
    return 0;
}
/*
1 2 3 4 5
-1 -2 -3 -4 -5 
Press any key to continue . . . 

*/