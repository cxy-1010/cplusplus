# include <iostream>
# include <string>
# include <vector>
# include <sstream>
# include <fstream>
# include <map>
# include <cctype>
using namespace std;
struct mystring
{
    string s;
    int line;
    mystring(string s,int line):s(s),line(line){}
};
int truepos;
bool isword(string a,string goal,vector<char> g)
{
    int sizea=a.size();
    int sizegoal=goal.size();
    for(int i=0;i<sizea;i++)
        a[i]=toupper(a[i]);
    for(int i=0;i<sizegoal;i++)
        goal[i]=toupper(goal[i]);
    int sizeg=g.size();
    for(int i=0;i<sizeg;i++)
        g[i]=toupper(g[i]);
    if(sizea<sizegoal) return false;

    int n=sizea-sizegoal;
    for(int i=0;i<=n;i++)
    {
        bool right=true;

        for(int j=0;j<sizegoal;j++)
        {
            if(goal[j]==' ')
            {
                for(int k=0;k<sizeg;k++)
                    if(a[i+j]==g[k]) {right=false;break;}
                continue;
            }
            if(a[i+j]!=goal[j]) {right=false;break;}
        }

        if(right)
        {
            truepos=i;
            return true;
        }
    }
    return false;
}
int main()
{
    ifstream ifs("string.in",ios::in);  
    vector<mystring> filein;
    string temp;
    int line=1;
    while(getline(ifs,temp))
    {
        istringstream iss(temp);
        string temp1;
        while(iss>>temp1)
           filein.emplace_back(temp1,line);
        line++;
    }
    string goal;
    cin>>goal;
    bool is=false;
    int sizegoal=goal.size();
    vector<char> goalchar;
    string tgoal;
    for(int i=0;i<sizegoal;i++)
    {
        if(goal[i]=='[') {is=true;tgoal+=' ';}
        if(!is) tgoal+=goal[i];
        if(goal[i]==']') {is=false;}
        if(is&&goal[i]!='^'&&goal[i]!='[') goalchar.push_back(goal[i]);
    }
    map<int,vector<string>>answer;
    sizegoal=tgoal.size();
    int size=filein.size();
    for(int i=0;i<size;i++)
    {
        string temp2=filein[i].s;
        while(isword(temp2,tgoal,goalchar))
        {
            string sub=temp2.substr(truepos,sizegoal);
            answer[filein[i].line].push_back(sub);
            temp2=temp2.substr(truepos+1);
        }
    }   
    ofstream ofs("string.out",ios::out);
    for(map<int,vector<string>>::iterator it=answer.begin();it!=answer.end();it++)
    {
        ofs<<(*it).first<<':';
        int sizeanswer=(*it).second.size();
        ofs<<(*it).second[0];
        if(sizeanswer!=1)
        {
            for(int i=1;i<sizeanswer;i++)
                ofs<<','<<(*it).second[i];
        }
        ofs<<endl;
    }
    return 0;
}