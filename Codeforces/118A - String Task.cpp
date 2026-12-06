#include <iostream>
#include <stdio.h>

using namespace std;

char toLower(char ch)
{
    if(ch >= 'A' && ch <= 'Z'){
        return (char)(ch + 32);
    }
    return ch;
}

bool isVowel(char ch)
{
     //"A", "O", "Y", "E", "U", "I
    if(ch == 'a' || ch == 'o' || ch == 'y' || ch == 'e' || ch == 'u' || ch == 'i'){
        return true;
    }
    return false;
}

int main()
{

    string str;
    cin >> str;
    for(int i = 0; i < str.length(); i++){
        if(isVowel(toLower(str[i]))){
            continue;
        }
        cout << "." << toLower(str[i]);
    }
    cout << endl;


    return 0;
}
