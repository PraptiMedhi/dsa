class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;

        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }

        int n = mp.size();

        if(n<=k) return 0;

        vector<int> v;

        for(auto it:mp){
            v.push_back(it.second);
        }

        sort(v.begin(),v.end());
        int ans=0;
        for(int i=0;i<n-k;i++){
            ans+=v[i];
        }
        return ans;
    }
};