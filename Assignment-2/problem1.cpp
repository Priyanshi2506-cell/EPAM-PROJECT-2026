#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> graph;
vector<int> key;
int countTrusted = 0;
int K;

void dfs(int node, int parent, int currentXor)
{
    if (currentXor >= K)
    {
        countTrusted++;
    }

    for (int child : graph[node])
    {
        if (child != parent)
        {
            dfs(child, node, currentXor ^ key[child]);
        }
    }
}

int main()
{
    int N;
    cin >> N >> K;

    graph.resize(N + 1);
    key.resize(N + 1);

    for (int i = 1; i <= N; i++)
    {
        cin >> key[i];
    }

    for (int i = 0; i < N - 1; i++)
    {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    dfs(1, 0, 0);

    cout << countTrusted << endl;

    return 0;
}
