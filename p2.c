
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include <stdio.h>

void mystrcat(char *s, char *t)
{
    while (*s != '\0')
    {
        s++;
    }

    while (*t != '\0')
    {
        *s = *t;
        s++;
        t++;
    }

    *s = '\0';
}

int main()
{
    char s[100], t[50];

    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    mystrcat(s, t);

    printf("After concatenation: %s", s);

    return 0;
}
