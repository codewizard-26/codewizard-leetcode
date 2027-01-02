class Solution {
public:
    int secondHighest(string s) {
        set<int> ans;
        for(char c:s)
            {
                if(isdigit(c))
                {
                    ans.insert(c-'0');
                }
            }
     //   sort(ans.begin(),ans.end());
        if(ans.size()<2)
        {
            return -1;
        }
    auto it = ans.end();
        it--;
        it--;

        return *it;
    }
};