# include <iostream>
# include <iterator>
# include <algorithm>
# include <functional>
using namespace std;
double square(double a)
{
    return a*a;
}
int main()
{
    transform(istream_iterator<double>(cin),istream_iterator<double>(),ostream_iterator<double>(cout,"\t"),square);
    cout<<endl;
    return 0;
}
/*
0.1 0.5 0.9 0.7 
0.01    0.25    0.81    0.49
*/