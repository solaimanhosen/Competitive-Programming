#include <iostream>
#include <stack>
#include <map>

using namespace std;

map<char, char>mm;

string isBalanced(string s) {
	stack<char>st;
	for (int i = 0; i < s.length(); i++){
		if (s[i] == '{' || s[i] == '[' || s[i] == '('){
			st.push(s[i]);
		}
        else{
            if (st.empty() || st.top() != mm[s[i]]){
                return "NO";
            }
            else{
                st.pop();
            }
        }
	}
	if (st.empty())
		return "YES";
	return "NO";
}

int main()
{
	//freopen("in.txt", "r", stdin);

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int t;
    mm[')'] = '(';
    mm['}'] = '{';
    mm[']'] = '[';
	cin >> t;
	cin.ignore();
	for (int t_itr = 0; t_itr < t; t_itr++) {
		string s;
		getline(cin, s);
		string result = isBalanced(s);

		cout << result << "\n";
	}
	return 0;
}
