# include <iostream>
# include <algorithm>
# include <fstream>
# include <string>
# include <vector>
# include <sstream>
# include <map>
# include <set>
using namespace std;
bool isword(string& word)
{
    if(!isalpha(word[0])) return false;
    int len=word.length();
    if(!isalpha(word[len-1])) word.pop_back();
    return true;
}
string goalword[4]={"a","an","the","and"};
bool isgoalword(const string& a)
{   
    for(int i=0;i<4;i++)
        if(goalword[i]==a) return true;
    return false;
}
int main()
{
    ifstream ifs("crossin.txt",ios::in);
    if(!ifs.is_open())
    {
        cout<<" 文件无法打开"<<endl;
        return 1;
    }
    string temp;
    int line=1;
    map<string,vector<int>> ans;
    while(getline(ifs,temp))
    {
        istringstream iss(temp);
        string word;
        while(iss>>word)
            if(isword(word)&&!isgoalword(word))
                ans[word].push_back(line);
        line++;
    }
    ofstream ofs("crossout.txt",ios::out);
    for(map<string,vector<int>>::iterator it=ans.begin();it!=ans.end();it++)
    {
        ofs<<(*it).first<<':';
        int size=(*it).second.size();
        set<int> answer;
        for(int i=0;i<size;i++)
            answer.insert((*it).second[i]);
        if(answer.size()==1) ofs<<(*answer.begin());
        else
        {
            set<int>::iterator it=answer.begin();
            ofs<<(*answer.begin());
            ++it;
            for(;it!=answer.end();it++)
                ofs<<','<<(*it);
        }
        ofs<<endl;
    }
    return 0;
}