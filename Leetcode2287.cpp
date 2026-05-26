#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        vector<pair<char,int>> v1;
        for(int i=0;i<target.size();i++)
        {
            auto it=find_if(v1.begin(),v1.end(),[&](pair<int,int> p) {
                return p.first==target[i];
            });
            if(it!=v1.end())
            {
                int idx=it-v1.begin();
                v1[idx].second++;
            }
            else
            {
                v1.push_back({target[i],1});
            }
        }
        vector<pair<char,int>> v2;
        for(int i=0;i<s.size();i++)
        {
            auto it1=find_if(v1.begin(),v1.end(),[&](pair<int,int> p){
                return p.first==s[i];
            });
            if(it1==v1.end())
            {
                continue;
            }
            auto it=find_if(v2.begin(),v2.end(),[&](pair<int,int> p) {
                return p.first==s[i];
            });
            if(it!=v2.end())
            {
                int idx=it-v2.begin();
                v2[idx].second++;
            }
            else
            {
                v2.push_back({s[i],1});
            }
        }
        int mini=INT_MAX,idx1;
        char ch;
        for(int i=0;i<v1.size();i++)
        {
            if(v1[i].second<mini)
            {
                mini=v1[i].second;
                idx1=i;
                ch=v1[i].first;
            }
        }
        int ans=INT_MAX;
        for(int i=0;i<v1.size();i++)
        {
            char ch=v1[i].first;
            int need=v1[i].second;
            int have=0;
            for(int j=0;j<v2.size();j++)
            {
                if(v2[j].first==ch)
                {
                    have=v2[j].second;
                    break;
                }
            }
            ans=min(ans,have/need);
        }
        return ans;
    }
};