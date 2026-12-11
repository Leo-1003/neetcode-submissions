class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> arr;
        for(int i=0; i < strs.size(); i++) {
            string temp = strs[i];
            sort(temp.begin(), temp.end());
            arr[temp].push_back(strs[i]);
        }
        for(auto& a : arr) {
            ans.push_back(a.second);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
    bool isAnagram(string& a, string& b) {
        if(a.size()!=b.size()) return false;
        unordered_map<char, int> countA;
        unordered_map<char, int> countB;
        for(int i=0; i<a.size(); i++) {
            countA[a[i]]++;
            countB[b[i]]++;
        }
        return countA==countB;
    }
};
