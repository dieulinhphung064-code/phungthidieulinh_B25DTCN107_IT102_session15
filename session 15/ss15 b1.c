#include <stdio.h>

// Ham tinh hieu hai so
int signal(int a, int b) {
    return a - b ;
}

int main() {
    int a , b , result;
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    // Goi ham tinh tong va gan vao bien sum
    result = signal(a,b);

    // Hien thi ket qua ra man hinh
    printf("Hieu cua %d va %d la: %d\n", a , b , result);

    return 0;
}
