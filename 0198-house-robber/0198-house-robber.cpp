class Solution {
public:
    int rob(vector<int>& nums) {
        int pp=nums[0];
        if(nums.size()==1){
            return nums[0];
        }
        int p=max(nums[0],nums[1]);
        for(int i=2;i<nums.size();i++){
            int curr=nums[i]+pp;
            curr=max(curr,p);
            pp=p;
            p=curr;
        }
        return p;
    }
};