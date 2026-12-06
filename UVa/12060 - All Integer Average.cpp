#include <iostream>
#include <stdio.h>
#include <math.h>
#include <algorithm>

using namespace std;

#define MAX			105

int array[MAX];

int gcd(int a, int b)
{
	if (a == 0 || b == 0)
		return 0;

	if (a == b)
		return a;

	if (a > b)
		return gcd(a - b, b);

	return gcd(a, b - a);
}

int getLen(int num){
	int counter = 0;
	while (num != 0){
		counter++;
		num /= 10;
	}
	return counter;
}

int  main()
{
	//freopen("in.txt", "r", stdin);
	//freopen("out.txt", "w", stdout);
	//cout << getLen(745) << endl;

	int n, i;
	//cin >> n;
	int num, sum;
	int rem, res;
	int temp;
	i = 1;
	bool sign;
	while (cin >> n){
		if (n == 0)
			break;
		sum = 0;
		sign = false;
		cout << "Case " << i << ":" << endl;
		i++;
		for (int i = 0; i < n; i++){
			cin >> num;
			sum += num;
		}
		if (sum < 0){
			sign = true;
			sum *= -1;
		}
		if (sum % n == 0){
			if (sign)
				cout << "- ";
			cout << sum / n << endl;
		}
		else{
			res = sum / n;
			rem = sum%n;
			int gd = gcd(rem, n);
			rem /= gd;
			n /= gd;
			if (sign){
				
				if (res != 0){
					cout << "  ";
					temp = getLen(res);
					for (int k = 0; k < temp; k++){
						cout << " ";
					}
					temp = getLen(n) - getLen(rem);
					for (int k = 0; k < temp; k++){
						cout << " ";
					}
					cout << rem;
					cout << endl;


					cout << "- " << res;
					temp = getLen(n);
					for (int k = 0; k < temp; k++){
						cout << "-";
					}
					cout << endl;


					cout << "  ";
					temp = getLen(res);
					for (int k = 0; k < temp; k++){
						cout << " ";
					}
					cout << n << endl;
					
					
				}
				else{
					cout << "  ";
					temp = getLen(n) - getLen(rem);
					for (int k = 0; k < temp; k++){
						cout << " ";
					}
					cout << rem;
					cout << endl;


					cout << "- ";
					temp = getLen(n);
					for (int k = 0; k < temp; k++){
						cout << "-";
					}
					cout << endl;


					cout << "  ";
					cout << n << endl;
				}
			}
			else{
				if (res != 0){
					temp = getLen(res);
					for (int k = 0; k < temp; k++){
						cout << " ";
					}
					temp = getLen(n) - getLen(rem);
					for (int k = 0; k < temp; k++){
						cout << " ";
					}
					cout << rem;
					cout << endl;


					cout << res;
					temp = getLen(n);
					for (int k = 0; k < temp; k++){
						cout << "-";
					}
					cout << endl;


					temp = getLen(res);
					for (int k = 0; k < temp; k++){
						cout << " ";
					}
					cout << n << endl;


				}
				else{
					temp = getLen(n) - getLen(rem);
					for (int k = 0; k < temp; k++){
						cout << " ";
					}
					cout << rem;
					cout << endl;


					temp = getLen(n);
					for (int k = 0; k < temp; k++){
						cout << "-";
					}
					cout << endl;


					cout << n << endl;
				}
			}
		}
	}

	return 0;
}
