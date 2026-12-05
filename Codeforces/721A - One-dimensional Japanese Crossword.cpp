#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, g, sg[105], i;
    string str;
    while(cin >> n)
    {
        cin >> str;
        bool sign = true;
        g = 0;
        memset(sg, 0, sizeof(sg));
        for(i = 0; i < str.length(); i++)
        {
            if(str[i] == 'B')
            {
                if(sign)
                {
                    g++;
                    sign = false;
                }
                sg[g]++;
            }
            else
                sign = true;
        }
        cout << g<< endl;
        for(i = 1; i <= g; i++)
        {
            if(i > 1)
                cout << " ";
            cout<< sg[i];
        }

        if(i > 1)
            cout << endl;

    }



    return 0;
}
