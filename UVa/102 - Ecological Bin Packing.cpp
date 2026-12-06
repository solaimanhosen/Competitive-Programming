#include <iostream>
#include <stdio.h>
#include <string.h>

#define N			100
#define ll			long long int
#define fli()		freopen("in.txt", "r", stdin)
#define flo()		freopen("out.txt", "w", stdout)

using namespace std;

struct Bin
{
	int bottles[10];
	int total;
};

Bin bin[10];
char map[10];
char temp[10];
char ans[10];
int miniSum;

void init()
{
	for (int i = 0; i < 3; i++){
		bin[i].total = 0;
	}
}

int min(int a, int b)
{
	if (a <= b)
		return a;
	return b;
}

void solve(int sum, int binNo, int mask)
{
	if (binNo == 3){
		temp[binNo] = '\0';
		if (miniSum > sum){
			miniSum = sum;
			strcpy(ans, temp);
		}
		else if (miniSum == sum){
			if (strcmp(ans, temp) > 0){
				strcpy(ans, temp);
			}
		}
		return;
	}
	for (int i = 0; i < 3; i++){
		int tempmask = (1 << i);
		int resultmask = mask&tempmask;
		if (resultmask == 0){
			temp[binNo] = map[i];
			solve(sum + (bin[binNo].total - bin[binNo].bottles[i]), binNo + 1, mask | (1 << i));
			temp[binNo] = '\0';
		}
	}
}

int main()
{
	//fli();
	//flo();
	strcpy(map, "BGC");
	while (cin >> bin[0].bottles[0] >> bin[0].bottles[1] >> bin[0].bottles[2] >> bin[1].bottles[0] >> bin[1].bottles[1] >> bin[1].bottles[2] >> bin[2].bottles[0] >> bin[2].bottles[1] >> bin[2].bottles[2]){
		init();
		for (int i = 0; i < 3; i++){
			for (int j = 0; j < 3; j++){
				bin[i].total += bin[i].bottles[j];
			}
		}
		miniSum = (1 << 31) - 1;
		for (int i = 0; i < 3; i++){
			temp[0] = temp[1] = temp[2] = temp[3] = '\0';
			temp[0] = map[i];
			solve(bin[0].total - bin[0].bottles[i], 0 + 1, 0 | (1 << i));
		}
		cout << ans << " " << miniSum << endl;
	}


	return 0;
}
