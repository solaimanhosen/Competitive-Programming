
#include <bits/stdc++.h>

using namespace std;

int main()
{
    string str;
    int i;
    while(cin >> str)
    {
        if(str[0] == '-')
        {
            int len = str.size();
            int last = min(str[len-1]-'0', str[len-2]-'0');
            if(len == 3 && last == 0)
            {
                if(last == 0)
                    cout << "0"<< endl;
            }
            else
            {
                for(i = 0; i < len-2; i++)
                    cout << str[i];
                cout << last << endl;
            }
        }


        else
        {
            cout << str << endl;
        }
    }


    return 0;
}
