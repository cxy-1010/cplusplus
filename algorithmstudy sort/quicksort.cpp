# include <iostream>
# include <vector>
# include <iomanip>
# include <chrono>
# include <ctime>
using namespace std;
vector<int> generateRandomNums(int n) 
{
    srand((unsigned)time(NULL));
    vector<int> nums;
    for (int i = 0; i < n; ++i)
    {
        nums.push_back(rand() % 1000);
    }
    return nums;
}
int cmp(int a,int b,int c)
{
    int max=((a>b?a:b)>c?(a>b?a:b):c);
    int min=((a<b?a:b)<c?(a<b?a:b):c);
    return a+b+c-max-min;
}
inline void swap(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}
void quicksort(vector<int>&a,int begin,int end)
{
    /*
    int size=a.size();
    if(size==1) return ;完全错了
    */
    if(begin>=end) return ;
    /*
    int left=begin;
    int right=end;
    int mid=(right-left)/2+left;
    int temp=cmp(a[left],a[mid],a[right]);
    int index=0;
    if(temp==a[left]) {index=left;}
    else if(temp==a[right]) {index=right;}
    if(temp==a[mid]) {index=mid;}
    */
    int mid=(end-begin)/2+begin;
    int temp=cmp(a[begin],a[mid],a[end]);
    int index=begin;
    if(temp==a[mid]) index=mid;
    else if(temp==a[end]) index=end;
    swap(a[begin],a[index]);
    int left=begin+1;
    int right=end;
    /*
    while(left<=right)
    {
        if(left==right) {swap(a[left],a[index]);break;}
        if(a[left]<temp&&a[right]>=temp&&left<right)
        {
            left++;
            right--;
        }
        if(a[left]<temp&&a[right]<temp&&left<right){left++;}
        if(a[left]>=temp&&a[right]>=temp&&left<right){right--;}
        if(a[left]>=temp&&a[right]<temp&&left<right)
        {
            swap(a[left],a[right]);
            left++;
            right--;
        }
    }
    */
    while(left<right)
    {
        while(left<right&&a[left]<a[begin]) {left++;}
        while(left<right&&a[right]>=a[begin]) {right--;}
        if(left<right) swap(a[left],a[right]);
    }
    if(a[begin]>=a[left])swap(a[begin],a[left]);
    else
    {
        left--;
        swap(a[begin],a[left]);
    }
    quicksort(a,begin,left-1);
    quicksort(a,left+1,end);
}
void show(vector<int> &a)
{
    int num=0;
    for(vector<int>::iterator it=a.begin();it!=a.end();it++)
    {
        cout<<setw(4)<<(*it)<<' ';
        num++;
        if(num==9) {cout<<endl;num=0;}
    }
}
int main()
{
    vector<int> a=generateRandomNums(100);
    int begin=0;
    int end1=a.size()-1;
    auto start = chrono::high_resolution_clock::now();
    quicksort(a,begin,end1);
    auto end = chrono::high_resolution_clock::now();
    auto Time = chrono::duration_cast<chrono::microseconds>(end - start).count();
    show(a);
    cout<<"耗时为："<<Time<<endl;
    return 0;
}
/*
  21   35   38   47   63   64   69   76   94 
 100  116  148  152  163  171  222  245  252
 254  256  257  264  265  277  278  289  297
 328  337  347  378  392  407  416  416  424
 429  441  447  501  514  526  531  534  537
 549  556  560  580  580  591  595  599  606
 610  620  628  647  661  668  671  679  689
 698  707  710  720  728  743  744  768  769
 770  773  777  790  795  799  812  818  821
 833  834  849  855  868  870  876  881  882
 889  906  926  935  948  948  966  977  978
 994 耗时为：17
*/