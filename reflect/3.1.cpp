# include <iostream>
# include <iomanip>
# include <vector>
# include <string>
using namespace std;
class   Time 
{
private:
    int hour;
    int minute;
    int second;
    void reset()
    {
        if(second>=60)
        {
            minute+=(second/60);
            second%=60;
        }
        if(second<0)
        {
            minute--;
            second+=60;
        }
        if(minute>=60)
        {
            hour+=(minute/60);
            minute%=60;
        }
        if(minute<0)
        {
            hour--;
            minute+=60;
        }
        if(hour>=24)
        {
            hour%=24;
        }
        if(hour<0)
        {
            hour+=24;
        }
    }
public:
    Time(int a,int b,int c):hour(a),minute(b),second(c){}
    friend ostream& operator<<(ostream &os,const Time &a1)
    {
         os<<setw(2)<<setfill('0')<<a1.hour<<':'<<
         setw(2)<<setfill('0')<<a1.minute<<':'<<
         setw(2)<<setfill('0')<<a1.second;
        return os;
    }
    Time& operator+=(const Time &a1)
    {
        this->hour+=a1.hour;
        this->minute+=a1.minute;
        this->second+=a1.second;
        reset();
        return *this;
    }
    Time& operator-=(const Time &a1)
    {
        this->hour-=a1.hour;
        this->minute-=a1.minute;
        this->second-=a1.second;
        reset();
        return *this;
    }
    Time& operator++()
    {
        this->second++;
        reset();
        return *this;
    }
    Time& operator--()
    {
        this->second--;
        reset();
        return *this;
    }
    Time operator++(int)
    {
        Time temp=*this;
        this->second++;
        reset();
        return temp;
    }
    Time operator--(int)
    {
        Time temp=*this;
        this->second--;
        reset();
        return temp;
    }
};
int main()
{
    int a1,b1,c1,a2,b2,c2;
    cin>>a1>>b1>>c1;
    cin>>a2>>b2>>c2;
    Time time1(a1,b1,c1);
    Time time2(a2,b2,c2);
    time1+=(time2++);
    cout<<time1<<endl;
    time1-=time2;
    cout<<time1<<endl;
    ++time2;
    cout<<time2<<endl;
    time2 += (time1--);
    cout<<time2<<endl;
    --time1;
    cout<<time1<<endl;
    time2 -= time1;
    cout<<time2;
    return 0;
}