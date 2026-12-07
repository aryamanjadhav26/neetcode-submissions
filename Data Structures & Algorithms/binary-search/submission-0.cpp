class Solution {
public:
    int binsearch(int left, int right, int target, vector<int>& nums)
    {
        if(left>right) return -1;
        int mid = left + (right -left)/2;
        if(target > nums[mid])
        {
            left = mid+1;
            return binsearch(left, right, target, nums);
        }
        else if(target < nums[mid])
        {
            right = mid-1;
            return binsearch(left, right, target, nums);
        }
        else
        {
            return mid;
        }
    }
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size()-1;
        return binsearch(left, right, target, nums);
        
    }
};
