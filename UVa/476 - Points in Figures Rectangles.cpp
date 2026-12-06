#include <iostream>
#include <sstream>
#include <stdio.h>
#include <map>
#include <queue>
#include <string.h>

using namespace std;

#define MAX         15

struct Rectangle
{
    double xMin;
    double xMax;
    double yMin;
    double yMax;
};

Rectangle r[MAX];
int idx;

bool isInside(int index, double xcor, double ycor)
{
    if(xcor <= r[index].xMin || xcor >= r[index].xMax){
        return false;
    }
    if(ycor <= r[index].yMin || ycor >= r[index].yMax){
        return false;
    }
    return true;
}
int main()
{
    //freopen("in.txt", "r", stdin);

    string str;
    stringstream ss;
    string ch;
    double xcor, ycor;
    int caseNo = 1;
    idx = 0;
    while(true){
        //getline(cin, str);
        //ss << str;
        cin >> ch;
        if(ch.compare("*") == 0){
            break;
        }

        //cout << ch << endl;
         /*r[idx].xMin << ss;
        r[idx].yMax << ss;
        r[idx].xMax << ss;
        r[idx].xMin << ss;*/
        cin >> r[idx].xMin;
        cin >> r[idx].yMax;
        cin >> r[idx].xMax;
        cin >> r[idx].yMin;
        idx++;

    }
    getchar();

    while(cin >> xcor >> ycor){
        //cout << xcor << " "<< ycor << endl;
        if(xcor == 9999.9 && ycor == 9999.9){
            break;
        }
        bool result = false;
        for(int i = 0; i < idx; i++){
            if(isInside(i, xcor, ycor)){
                cout << "Point " << caseNo << " is contained in figure " << (i+1) << endl;
                result = true;
            }
        }
        if(!result){
            cout << "Point " << caseNo << " is not contained in any figure" << endl;
        }
        caseNo++;
    }

    return 0;
}
