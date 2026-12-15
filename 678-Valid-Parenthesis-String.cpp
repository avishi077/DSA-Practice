class Solution {
public:
    bool checkValidString(string s) {
        int astcnt=0;
        int open=0;
        int close=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                open++;
            }
            else if(s[i]==')'){
                close++;
            }
            else{
                astcnt++;
            }
            if(close>open+astcnt){
                return false;
            }
        }
        if(open!=0 && astcnt>=abs(open)){
            return true;
        }
        else if(close!=0 && astcnt>=abs(close)){
            return true;
        }
        else if(open==close){
            return true;
        }
        return false;

    }
};