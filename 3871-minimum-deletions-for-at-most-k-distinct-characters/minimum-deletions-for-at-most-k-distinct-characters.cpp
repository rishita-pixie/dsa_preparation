class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mp;
        int n=s.size();
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
      vector<int>freq;
      for(auto it:mp) freq.push_back(it.second);
      sort(freq.begin(),freq.end());
      int distinct=freq.size();
      int deletion=0;
      for(int i=0;i<distinct-k;i++){
        deletion+=freq[i];
      }
      return deletion;
    }
};