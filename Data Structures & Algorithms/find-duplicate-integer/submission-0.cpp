class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int fast=0, slow=0;
        while(true)
        {
            slow=nums[slow];
            fast=nums[nums[fast]];
            if(slow==fast)
                break;
        }
        int entry=0;
        while(true)
        {
            slow=nums[slow];
            entry=nums[entry];
            if(slow==entry)
                break;
        }
        return slow;
    }
};
