class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n=nums.size();
        int slow=0;
        int fast=0;
        while(true){
            slow=nums[slow];
            fast=nums[nums[fast]];
            if(slow==fast){
                break;
            }
        }
        int slow1=0;
        while(slow1!=fast){
            slow1=nums[slow1];
            fast=nums[fast];
        }
        return slow1;
    }
};