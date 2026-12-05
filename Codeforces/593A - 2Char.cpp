#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, i, j, k, l, length, maxLength, tempLength;
    bool result = true;
    char word[100][1000], data[30];
    scanf("%d", &n);
    getchar();
    for(int i = 0; i < n; i++)
        gets(word[i]);

    for(i = 0; i < 26; i++)
        data[i] = 'a' + i;
    maxLength = -1;
    for(i = 0; i < 26; i++){
        for(j = i + 1; j < 26; j++){
            tempLength = 0;
            for(k = 0; k < n; k++){
                result = true;
                length = strlen(word[k]);

                for(l = 0; result == true && l < length; l++){
                    if(word[k][l] != data[i] && word[k][l] != data[j])
                        result = false;
                }
                if(result == true)
                    tempLength += length;
            }
            if(tempLength > maxLength)
                maxLength = tempLength;
        }
    }
    printf("%d\n", maxLength);

    return 0;
}
