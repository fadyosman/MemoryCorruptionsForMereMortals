#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void execMe() {
    printf("you won!!!!");
    exit(0);
}

void execMe2() {
    printf("you won!!!!");
    exit(0);
}

void execMe3() {
    printf("you won!!!!");
    exit(0);
}


void execMe4() {
    printf("you won!!!!");
    exit(0);
}

int main(int argc, char **argv)
{
    char password[16];
    char name[16];

    // For demonstration purposes this is created as an array to avoid variable re-ordering.
    char isAdmin = 0;

    printf("Please enter your name\n");
    scanf("%s", name);
    printf("Hello %s\n", name);

    printf("Please enter the password\n");
    scanf("%s", password);

    if (!strcmp(name, "admin") && !strcmp(password, "secret"))
    {
        isAdmin = 1;
    }
    printf("name is: %s\n", name);
    printf("password is: %s\n", password);
    printf("isAdmin is: %c\n", isAdmin);
    //0x5ca0352761a9
    //0x63138b3511a9
    //AAAABBBBCCCCDDDDEEEEFFFFGGGGHHHHIIIIJJJJKKKKLLLLMMMMNNNNOOOOPPPPQQQQRRRRSSSSTTTTUUUUVVVVWWWWXXXXYYYY
    printf("execMe is at: %p, execMe2 is at: %p \nexecMe3 is at: %p, execMe4 is at: %p\n", execMe, execMe2,execMe3, execMe4);
    if (isAdmin)
    {
        printf("Flag is : ILoveBinary\n");
    }
    printf("Done!!\n");
    return 0;
}
