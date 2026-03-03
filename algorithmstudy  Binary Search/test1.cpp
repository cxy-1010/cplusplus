# include <iostream>
# include <vector>
using namespace std;
class Solution {
public:
    static int search(vector<int>& nums, int target) {
        int left=0;
        int right=nums.size()-1;
        while(left<=right)
        {
            int mid=(right-left)/2+left;
            if(nums[mid]==target) return mid;
            if(nums[mid]>=nums[left]) 
            {
                if(nums[left]<=target&&nums[mid]>=target) {right=mid-1;}
                else {left=mid+1;}
            }
            if(nums[mid]<=nums[right])
            {
                if(nums[right]>=target&&nums[mid]<target) {left=mid+1;}
                else {right=mid-1;}
            }
        }
        return -1;
    }
};//非常值得好好体味
int main()
{
    return 0;
}