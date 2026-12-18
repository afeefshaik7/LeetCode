class Solution {
public:
    string replaceDigits(string s) {
        vector<char>al={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
        string b="";int k;
        for(int i=0;i<s.size();i++)
        {
            if(i%2==0)
            {
                b=b+s[i];
            }else{
                char ch=s[i];
                int f=ch-'0';
                for(int j=0;j<al.size();j++)
                {
                    if(s[i-1]==al[j])
                    {
                       k=j+f;
                       break;
                    }
                }
                b=b+al[k];
            }
        }return b;
    }
};