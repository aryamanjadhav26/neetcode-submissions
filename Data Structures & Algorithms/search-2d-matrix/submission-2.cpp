class Solution {
public:
    //search across rows via first element
    //search row binary search
    //target grater or less than 
    //top = 0; left = 0;
    bool search(vector<vector<int>>& matrix, int left, int right, int target)
    {
        int mid = left + (right - left)/2;
        int midrow = mid / matrix[0].size();
        int midcol = mid % matrix[0].size();
        if(left > right) return false;
        if(target > matrix[midrow][midcol])
        {
            left = mid+1;
            return search(matrix, left, right, target);
        }
        else if(target < matrix[midrow][midcol])
        {
            right = mid -1;
            return search(matrix, left , right, target);
        }
        else return true;

    

    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) 
    {
        return search(matrix, 0, (matrix.size()*matrix[0].size())-1, target);


    }
};
