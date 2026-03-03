# include <iostream>
# include <algorithm>
# include <vector>
# include <ctime>
using namespace std;
class Solution {
public:
    static int search(vector<int>& nums, int target) {
        int size=nums.size();
        if(size==1) {return (nums[0]==target?0:-1);}
        int left=0;
        int right=size-1;
        while(left<=right)
        {
            int mid=(right-left)/2+left;
            if(nums[mid]==target) return mid;
            if(nums[mid]>=nums[left])
            {
                if(nums[mid]>target&&nums[left]<target){right=mid-1;}
                else{left=mid+1;}
            }
            if(nums[mid]>=nums[left])
            {
                if(nums[mid]<target&&target<=nums[right]) {left=mid+1;}
                else {right=mid-1;}
            }
        }
        return -1;
    }
};
int main()
{
    vector<int> a={4,5,6,7,0,1,2};
    int temp=Solution::search(a,7);
    cout<<temp<<endl;
    return 0;
}