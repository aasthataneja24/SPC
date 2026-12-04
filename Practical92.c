// Form a number 
 #include <stdio.h>

int formNumber(int n) {
    int num = 0;
    for (int i = 0; i < n; i++) {
        int digit;
        scanf("%d", &digit);
        num = num * 10 + digit;
    }
    return num;
}

int main() {
    int n;
    scanf("%d", &n);

    int result = formNumber(n);
    printf("%d\n", result);

    return 0;
}
