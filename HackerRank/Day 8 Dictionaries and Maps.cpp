#include <iostream>
#include <string>
#include <map>
using namespace std;


int main() {

	//freopen("in.txt", "r", stdin);
	//freopen("out.txt", "w", stdout);

	map<string, string> mm;
	int tc;
	string name, number;
	cin >> tc;
	for (int i = 1; i <= tc; i++){
		cin >> name >> number;
		mm[name] = number;
	}
	
	while(cin >> name){
		if (mm[name] != ""){
			cout << name << "=" << mm[name] << endl;
		}
		else {
			cout << "Not found" << endl;
		}
	}
	return 0;
}
