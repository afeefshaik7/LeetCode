class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double tot=0;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i;j<nums.size();j++)
            {
                vector<int>v;
               for(int k=i;k<=j;k++)
               {
                   v.push_back(nums[k]);
               }
               double u=*max_element(v.begin(),v.end());
               double l=*min_element(v.begin(),v.end());
               double s=u/l;
               tot=tot+s;
            }
        }return tot;
    }
};