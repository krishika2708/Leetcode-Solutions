class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long sum=0;
        vector<int>arr1[26];
        vector<int>arr2[26];
        for(int i=0;i<s.size();i++){
            arr1[s[i]-'a'].push_back(i);
            arr2[t[i]-'a'].push_back(i);
        }
        for(int i=0;i<26;i++){
            for(int j=0;j<arr1[i].size();j++){
                sum=sum+abs(arr1[i][j]-arr2[i][j]);
            
            }
        }
        return sum;

    }
};