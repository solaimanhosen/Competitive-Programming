#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main()
{
	//freopen("in.txt", "r", stdin);

	int dur, dep;
	double downpay, owe, total;
	while (cin >> dur >> downpay >> owe >> dep){
		if (dur < 0)
			break;
		total = downpay + owe;
		double in;
		int mon;
		map<int, double>mm;
		for (int i = 0; i < dep; i++){
			cin >> mon >>  in;
			mm[mon] = in;
		}
		in = mm[0];
		total -= (total*in);
		//cout << total << " " << owe << endl;
		int curr_month = 1;
		double mon_pay = owe/dur;
		while (total < owe){
			if (mm[curr_month])
			{
				in = mm[curr_month];
			}
			//cout << curr_month << "  " << in << endl;
			total -= (total*in);
			owe -= mon_pay;
			//cout << total << "   " << owe << endl;
			curr_month++;
		}
		curr_month--;
		if (curr_month == 1){
			cout << curr_month << " month" << endl;
		}
		else{
			cout << curr_month << " months" << endl;
		}
	}

}
