#include <iostream>
#include <map>
#include <vector>
#include <queue>

#define N		10100
#define ll		unsigned long long int
using namespace std;

//vector<ll>g[N];
map<ll, vector<ll> >g;
vector<ll>result;
map<ll, bool>visit;

void dfs(ll src)
{
	visit[src] = true;
	result.push_back(src);
	for (int i = 0; i < (int)(g[src].size()); i++){
		if (visit[g[src][i]] == false)
			dfs(g[src][i]);
	}
}

int main()
{
	//freopen("in.txt", "r", stdin);

	vector<ll>list;
	map<ll, int>mm;
	ll n, num;
	cin >> n;
	for (int i = 1; i <= n; i++){
		cin >> num;
		list.push_back(num);
		mm[num]++;
	}
	for (int i = 0; i < (int)list.size(); i++){
		if (mm[list[i] * 2] != 0){
			g[list[i]].push_back(2 * list[i]);
		}
		if (mm[list[i] * 3] != 0){
			g[3 * list[i]].push_back(list[i]);
		}
	}
	//cout << "I am Here" << endl;
	
	for (int i = 0; i < (int)list.size(); i++){
		visit.clear();
		result.clear();
		dfs(list[i]);
		int count = 0;
		for (int j = 0; j < (int)list.size(); j++){
			if (visit[list[j]])
				count++;
		}
		if (count == list.size())
			break;
		
	}
	for (int i = 0; i < (int)result.size(); i++){
		cout << result[i] << " ";
	}
	cout << endl;
	return 0;
}
