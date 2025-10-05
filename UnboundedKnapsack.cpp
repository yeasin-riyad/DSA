#include <bits/stdc++.h>
using namespace std;
vector<int> val;
vector<int> weight;
vector<vector<int>>dp;
int unBoundedKnapsack(int w, int idx)
{
    if(idx<0){
        return 0;
    }
    if(dp[w][idx]!=-1) return dp[w][idx];

    if (w >= weight[idx])
    {
        int opt1 = unBoundedKnapsack(w - weight[idx], idx)+val[idx];
        int opt2 = unBoundedKnapsack(w, idx - 1);
        return dp[w][idx]= max(opt1,opt2);
    }else{
         int opt1 = unBoundedKnapsack(w, idx - 1);
         return dp[w][idx]= opt1;

    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, w;
    cin >> n >> w;
    val.resize(n);
    weight.resize(n);
    dp.resize(w+1,vector<int>(n,-1));
    for (int i = 0; i < n; i++)
        cin >> val[i];
    for (int j = 0; j < n; j++)
        cin >> weight[j];
    int res = unBoundedKnapsack(w, n - 1);
    cout<<res;

    return 0;
}