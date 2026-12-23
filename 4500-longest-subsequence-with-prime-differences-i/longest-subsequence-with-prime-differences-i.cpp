class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        if(nums.size()==2)return 1;
        else if(nums.size()>2 && nums.size()%2==0)return nums.size()/2;
        else if(nums.size()>2 && nums.size()%2!=0) return (nums.size()+1)/2;
        return 0;
    }
};