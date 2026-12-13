#include <stdio.h>
int main() {
    char name[50];
    printf("Enter your name: ");
    // scanf("%49s", name);
    fgets(name,sizeof(name),stdin);
    printf("Student Name: %s", name);
    return 0;
}
