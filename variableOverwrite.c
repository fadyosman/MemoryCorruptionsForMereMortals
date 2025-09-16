#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    char isAdmin = 0;
    char buf[10];
    
    printf("Can you become an admin??\n");
    scanf("%s", buf);
    
    if (isAdmin)
    {
        printf("Flag is : ILoveBinary\n");
    } else {
        printf("Sorry only the admin can see the flag!!\n");
    }

    
    return 0;
}