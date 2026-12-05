
void swap(char* a, char* b) {
    char temp = *a;
    *a = *b;
    *b = temp;
}

void reverseString(char* s, int len){
    int i = 0;
    for (int i = 0; i < len/2; i++) {
        swap(&s[i], &s[len-(i+1)]);
    }
}
