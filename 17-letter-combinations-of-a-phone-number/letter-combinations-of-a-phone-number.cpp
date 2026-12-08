class Solution {
public:
vector<string> ans;
string curr;

vector<string> mp={
    "","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"
};
void solve(int i,string &digits){
    if(i==digits.size()){
        ans.push_back(curr);
        return;
    }
    string letter=mp[digits[i]-'0'];
    for(char ch: letter){
curr.push_back(ch);
solve(i+1,digits);
curr.pop_back();
    }
}
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
         solve(0,digits);
    return ans;}
};