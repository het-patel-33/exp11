
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include <stdio.h>

struct student
{
    char name[50];
    int id;
    float percentage;
};

int main()
{
    struct student s[100];
    struct student *p;
    int n, i, max;

    p = s;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Enter name: ");
        scanf(" %[^\n]", (p + i)->name);

        printf("Enter ID: ");
        scanf("%d", &(p + i)->id);

        printf("Enter percentage: ");
        scanf("%f", &(p + i)->percentage);
    }

    max = 0;

    for (i = 1; i < n; i++)
    {
        if ((p + i)->percentage > (p + max)->percentage)
        {
            max = i;
        }
    }

    printf("\nStudent with highest percentage:\n");
    printf("Name       : %s\n", (p + max)->name);
    printf("ID         : %d\n", (p + max)->id);
    printf("Percentage : %.2f\n", (p + max)->percentage);

    return 0;
}
