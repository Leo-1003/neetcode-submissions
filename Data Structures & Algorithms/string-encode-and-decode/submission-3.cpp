class Solution {
public:

    string encode(vector<string>& strs) {
        string en;
        for(string s : strs) {
            en += to_string(s.size());
            en += "#";
            en += s;
        }
        return en;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        string temp="";
        bool flag=true;
        int check=0;
        int count=-1;
        for(int i=0; i<s.size(); i++) {
            if(flag) {
                if(s[i]=='#') {
                    flag=false;
                    count=0;
                }
                else if(isdigit(s[i])) {
                    check*=10;
                    check+=s[i]-'0';
                }
                else {
                    return ans;
                }
            }
            else {
                temp += s[i];
                count++;
            }
            
            if(check==count) {
                ans.push_back(temp);
                flag=true;
                check=0;
                count=-1;
                temp="";
            }
        }
        return ans;
    }
};
