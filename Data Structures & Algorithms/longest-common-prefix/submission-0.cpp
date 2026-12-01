class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string first=strs[0];
        string last=strs.back();
        string ans="";
        int i=0;
        while(i<first.length() && last.length() &&
            first[i]==last[i]){
                ans.push_back(first[i]);
                i++;
            }
            return ans;
        }
    };
