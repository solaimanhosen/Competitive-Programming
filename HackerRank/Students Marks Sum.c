

//Complete the following function.

int marks_summation(int* marks, int number_of_students, char gender) {
    int i;
    if (gender == 'b') {
        i = 0;
    } else {
        i = 1;
    }
    int sum = 0;
    for ( ; i < number_of_students; i+=2) {
        sum += marks[i];
    }
    return sum;
}
