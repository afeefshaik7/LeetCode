class Solution {
public:
    int findTheWinner(int n, int k) {
        vector<int>v;
        for(int i=1;i<=n;i++)
        {
            v.push_back(i);
        }int index=0;
        while(v.size()!=1)
        {
            index=(index+k-1)%v.size();
            if(k%v.size()==1)
            {
                v.erase(v.begin()+index);
            }else {
                v.erase(v.begin()+index);
            }
        }
        for(int i=0;i<v.size();i++)
        {
            if(v.size()>0)
            {
                return v[i];
            }
        }return 0;
    }
};