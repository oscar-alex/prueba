#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl "\n"

const int INF = 1e9;
const int MOD = 1e9 + 7;

// hay dos formas de implementarlo

ll LIS(vector<int>& a, int n){
    vector<int> ans;
    for(int i=0; i<n; i++){
        int index = lower_bound(ans.begin(), ans.end(), a[i]) - ans.begin();
        if(index == ans.size()){
            ans.push_back(a[i]);
        }else{
            ans[index] = a[i];
        }
    }
    return ans.size();
}

int lis(vector<int>& a, int n){
    vector<int> ans;
    for(int i: a){
        auto it = lower_bound(ans.begin(), ans.end(),i);
        if( it == ans.end()){
            ans.push_back(i);
        }else{
            *it = i;
        }
    }
    return ans.size();
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    cout<<LIS(a,n)<<endl;
    

    return 0;
}