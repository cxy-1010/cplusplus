# include <iostream>
# include <vector>
# include <stack>
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int size=temperatures.size();
        vector<int> ans(size);
        stack<int> s;
        for(int i=0;i<size;i++)
        {
            while(!s.empty()&&temperatures[i]>temperatures[s.top()])
            {
                ans[s.top()]=i-s.top();
                s.pop();
            }
            s.push(i);
        } 
        return ans;
    }
};
int main()
{

    return 0;
}