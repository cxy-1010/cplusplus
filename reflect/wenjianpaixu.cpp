# include <iostream>
# include <string>
# include <sstream>
# include <fstream>
# include <vector>
# include <map>
using namespace std;
struct inputstring
{
     int line;
     string a;
     inputstring(int i,string s):line(i),a(s){}
};
struct string1
{
     string s;
     int shunxu;
     string1(string s1,int s):s(s1),shunxu(s){}
};
class mycompare
{
public:
     bool operator()(const string1& a,const string1& b) const 
     {
          return a.shunxu<b.shunxu;
     }
};
int myfind(string a,const string &goal)
{
     int ans=0;
     int size=goal.size();
     while(1)
     {
          int pos=a.find(goal);
          if(pos==-1) break;
          int size1=a.size();
          a=a.substr(pos+size,size1-pos-size);
          ans++;
     }
     return ans;
}
int main()
{
     ifstream ifs("in.c",ios::in);
     vector<inputstring> filestring;
     string templine;
     int line=1;
     while(getline(ifs,templine))
     {
          istringstream iss1(templine);
          string temp;
          while(iss1>>temp)
               filestring.emplace_back(line,temp);
          line++;
     }
     string n;
     getline(cin,n);
     istringstream iss(n);
     string goal;
     map<string1,map<int,int>,mycompare> answer;
     int index=0;
     while(iss>>goal)
     {
          int size=filestring.size();
          string1 goal1(goal,index);
          map<int,int> tempans;
          for(int i=0;i<size;i++)
          {
               int pos=filestring[i].a.find(goal);
               if(pos!=-1) 
               {
                    int cishu=myfind(filestring[i].a,goal);
                    tempans[filestring[i].line]+=cishu;
               }
          }
          answer[goal1]=tempans;
          index++;
     }
     ofstream ofs("found.txt",ios::out);
     for(map<string1,map<int,int>,mycompare>::iterator it=answer.begin();it!=answer.end();it++)
     {
          ofs<<(*it).first.s<<':';
          map<int,int> tempa=(*it).second;
          for(map<int,int>::iterator it1=tempa.begin();it1!=tempa.end();it1++)
               ofs<<(*it1).first<<','<<(*it1).second<<';';
          ofs<<endl;
     }
     return 0;
}