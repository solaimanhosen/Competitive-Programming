#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, d, day, tempday;
    string str;
    bool result, pevresult;
    while(scanf("%d %d", &n, &d) == 2){
        day = tempday = 0;
        pevresult = true;
        for(int i = 0; i < d; i++){
            cin >> str;
            result = false;

            for(int j = 0; j < str.length(); j++){
                if(str[j] == '0'){
                    result = true;
                    //cout<<"working";
                    //break;
                }
                //cout<<"working";
            }
            //cout<<pevresult<<result<<endl;
            if(pevresult && result){
                tempday++;
            }
            else if(!pevresult && result){
                tempday = 1;
                pevresult = true;
            }
            else{
                pevresult = false;
            }
            if(day < tempday)
                day = tempday;

        }
        cout<<day<<endl;
    }


    return 0;
}
