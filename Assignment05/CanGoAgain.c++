#include <bits/stdc++.h>
using namespace std;
class Edge
{
public:
    int a, b;
    long long c;
    Edge(int a, int b, int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
vector<Edge> edge_list;
vector<long long> dis;
int n, e;
const long long INF = 1e18;


bool BellManFord()
{

    for (int i = 1; i <= n - 1; i++)
    {
        for (auto List : edge_list)
        {
            if (dis[List.a] != INF && dis[List.a] + List.c < dis[List.b])
            {
                dis[List.b] = dis[List.a] + List.c;
            }
        }
    }

    for (auto List : edge_list)
    {
        if (dis[List.a] != INF && dis[List.a] + List.c < dis[List.b])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    cin >> n >> e;
    dis.resize(n + 1, INF);
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }
    int source, t;
    cin >> source;
    dis[source] = 0;
    cin >> t;
    vector<int> queries(t);
    for (int i = 0; i < t; i++)
    {
        cin >> queries[i];
    }

  
    if (!BellManFord()) {
        cout << "Negative Cycle Detected\n";
        return 0;
    }

        for (int q : queries) {
        if (dis[q] == INF) cout << "Not Possible\n";
        else cout << dis[q] << "\n";
    }

    return 0;
}