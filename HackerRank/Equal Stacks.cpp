#include <iostream>

using namespace std;

#define debug
#ifdef debug
#define d_pf        printf
#else
#define d_pf        //
#endif

#define MAXN        100005

int main()
{
    int stack[3][MAXN];
    int height[3] = { 0, 0, 0 };
    
    int cNo[3];
    int index[3];
    cin >> cNo[0] >> cNo[1] >> cNo[2];
    
    for(int i = 0; i < 3; i++){
        index[i] = -1;
        while(cNo[i]--){
            ++index[i];
            cin >> stack[i][ index[i] ];
            height[i] += stack[i][ index[i] ];
        }
        cNo[i]++;
    }
    
    while(true){
        int min_height = min(min(height[0], height[1]), height[2]);
        for(int i = 0; i < 3; i++){
            if(height[i] > min_height)
            {
                height[i] -= stack[i][ cNo[i] ];
                cNo[i]++;
            }
        }
        if(height[0] == height[1] && height[1] == height[2]){
            cout << height[0] << endl;
            break;
        }
    }
    
    return 0;
}
