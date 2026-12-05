
#include <bits/stdc++.h>
#define pf(x) printf("%d\n")
#define sf(x) scanf("%d", &x)
#define vii vector <int , int >

using namespace std;

int main()
{
    int n, incnt, outcnt, cnt;
    string str;

    //sf(n);
    while(cin >> n)
    {
        cin >> str;
        incnt = outcnt = cnt = 0;
        bool inside = false;
        for(int i = 0; i < str.length(); i++)
        {
            if(str[i] == '(')
            {
                if(!inside && cnt > 0)
                    outcnt = max(outcnt, cnt);
                inside = true;
                cnt = 0;
            }
            else if(str[i] == ')')
            {
                if(inside && cnt > 0)
                    incnt++;
                inside = false;
                cnt = 0;
            }
            else if(str[i] == '_')
            {
                if(inside && cnt > 0)
                    incnt++;
                if(!inside && cnt > 0)
                    outcnt = max(outcnt, cnt);
                cnt = 0;
            }
            else
                cnt++;
        }
        outcnt = max(outcnt, cnt);
        cout << outcnt << " " << incnt << endl;
    }



    return 0;
}
