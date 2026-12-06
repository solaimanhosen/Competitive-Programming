#include <iostream>

#define fli()			freopen("in.txt", "r", stdin)
#define flo()			freopen("out.txt", "w", stdout)

using namespace std;

bool isLeapYear(int year)
{
	if (year % 400 == 0) return true;
	else if (year % 100 == 0) return false;
	else if (year % 4 == 0) return true;
	else return false;
}

int main()
{
	//fli();
	//flo();
	//ios_base::sync_with_stdio(false);
	//cin.tie(NULL);


	int day, month, year, qyear;
	int t, counter;
	cin >> t;
	for (int i = 1; i <= t; i++){
		counter = 0;
		cin >> day >> month >> year >> qyear;
		cout << "Case " << i << ": ";
		if (day == 29 && month == 2){
			for (int j = year + 4; j <= qyear; j += 4){
				if (isLeapYear(j))
					counter++;
			}
			cout << counter << endl;
		}
		else{
			cout << qyear - year << endl;
		}
	}

	return 0;
}
