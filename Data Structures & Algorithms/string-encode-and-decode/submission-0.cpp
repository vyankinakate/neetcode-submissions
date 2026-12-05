class Solution {
public:

    string encode(vector<string>& strs) {
        string result="";
        for(int i=0;i<strs.size();i++){
            int len=strs[i].size();
            result+=to_string(len)+"#"+strs[i];
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string>result;
        int i=0;
        while(i<s.size()){
            int  len=0;

            while(s[i]!='#'){
                len=len*10+(s[i]-'0');
                i++;
            }
            i++;
            string word=s.substr(i,len);
            result.push_back(word);
            i+=len;
        }
        return result;
    }
};
