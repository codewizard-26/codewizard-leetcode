class Solution {
public:
    string findLatestTime(string s) {

        if(s[0]=='?'&&s[1]=='?'){
            s[0]='1';
            s[1]='1';
        }
        if(s[3]=='?'&&s[4]=='?'){
            s[3]='5';
            s[4]='9';
        }
        if(s[0]=='?'){
            char ch= s[1];
            int next=s[1]-'0';
            if(ch!='?'&&next>=2)
                s[0]='0';
            else if(ch!='?')
                s[0]='1';
            
        }
         if(s[1]=='?'){
            int prev=s[0]-'0';
            if(prev==0)
                s[1]='9';
            else
                s[1]='1';
        }

        if(s[3]=='?'){
            s[3]='5';
        }
        else if(s[4]=='?')
            s[4]='9';

        return s;
            
    }
};