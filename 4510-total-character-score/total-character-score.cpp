class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int tot=0;
        for(int i=0;i<chars.size();i++)
        {
            int c=0;
            for(int j=0;j<word.size();j++)
            {
                if(chars[i]==word[j])
                {
                    c++;
                    if(c>limits[i]){
                        c--;
                        break;
                    }
                }
            }
            tot=tot+c;
        }return tot;
    }
};