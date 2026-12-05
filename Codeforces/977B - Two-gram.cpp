#include <iostream>
#include <string>
#include <map>

using namespace std;

int main()
{
	string str, temp;
	int len;
	cin >> len;
	cin >> str;
	temp = "";
	map<string, int>mm;
	for (int i = 0; i < len - 1; i++){
		temp = str.substr(i,2);
		mm[temp]++;
	}
	map<string, int>::iterator mi;
	int maxi = -1;
	for (mi = mm.begin(); mi != mm.end(); mi++){
		if (mi->second > maxi){
			maxi = mi->second;
			temp = mi->first;
		}
	}
	cout << temp << endl;


	return 0;
}
