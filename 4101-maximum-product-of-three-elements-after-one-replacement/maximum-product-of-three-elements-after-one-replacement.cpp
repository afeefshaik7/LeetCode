class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<0)
            nums[i]=abs(nums[i]);
        }vector<long long>v;
        for(int i=0;i<nums.size();i++)v.push_back(nums[i]);
        sort(v.begin(),v.end());
        long long tot=v[v.size()-1]*v[v.size()-2]*pow(10,5);
        return tot;
    }
};