#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int N, M, D;
    cin >> N >> M >> D;

    vector<vector<int>> graph(N + 1);

    for(int i = 0; i < M; i++)
    {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<int> distance(N + 1, -1);

    queue<int> q;

    q.push(1);
    distance[1] = 0;

    while(!q.empty())
    {
        int city = q.front();
        q.pop();

        for(int nextCity : graph[city])
        {
            if(distance[nextCity] == -1)
            {
                distance[nextCity] = distance[city] + 1;
                q.push(nextCity);
            }
        }
    }

    int countCities = 0;

    for(int i = 1; i <= N; i++)
    {
        if(distance[i] != -1 && distance[i] <= D)
        {
            countCities++;
        }
    }

    cout << countCities;

    return 0;
}