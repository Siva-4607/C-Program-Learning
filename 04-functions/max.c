/*
Create a function to return the maximum of two integers. The function should take two integer parameters and return the larger of the two. 
If both integers are equal, it should return that value.
*/
int max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int num1 = 10;
    int num2 = 20;
    int result = max(num1, num2);
    printf("The maximum of %d and %d is %d\n", num1, num2, result);
    return 0;
}