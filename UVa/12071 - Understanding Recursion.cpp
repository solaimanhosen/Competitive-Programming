#include<stdio.h>
#include <algorithm>
#include<math.h>

using namespace std;

int const MAX = 40000;
long nums[MAX];

int main(void)
{
	long int i, j, N, kase = 0;
	int cum[MAX];
	while (1)
	{
		scanf("%d", &N);
		if (N == 0) break;
		for (i = 0; i<N; i++)
			scanf("%ld", &nums[i]);
		sort(nums + 0, nums + N);
		long long int sum = 0;
		cum[0] = 0;
		for (int i = 1; i < N; i++){
			if (nums[i] > nums[i - 1]){
				cum[i] = i;
			}
			else{
				cum[i] = cum[i - 1];
			}
			sum += cum[i];
		}
		printf("Case %d: %ld\n", ++kase, sum);
	}
	return 0;
}
