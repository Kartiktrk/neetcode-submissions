class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = 0;
        int fast = 0;
        int start = 0;
        do{
            slow = nums[slow];
            fast = nums[nums[fast]];
        }while( slow != fast );

        while( start != slow )
        {
            start = nums[start];
            slow = nums[slow];
        }
        return start;
    }
};

// 1 2 3 4 5
// 1 2 3 2 2 
