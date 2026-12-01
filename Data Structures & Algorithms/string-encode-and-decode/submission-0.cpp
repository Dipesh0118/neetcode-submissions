class Solution {
public:

    string encode(vector<string>& strs) {
        string ans;
        for(auto it:strs){
            ans+=to_string(it.length())+"#"+it;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        string temp;
        int i=0;
        while(i<s.length()){
            int j=i;
            while(s[j]!='#'){
                j++;
            }
            int len=stoi(s.substr(i,j-i));
ans.push_back(s.substr(j+1,len));
            i=j+1+len;
        }
        return ans;
    }
};

//s.substr(starting_index, length);
