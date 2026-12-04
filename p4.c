
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include <stdio.h>

int *findMax(int a[], int n)
{
    int i;
    int *max;

    max = &a[0];  // max = a

    for (i = 1; i < n; i++)
    {
        if (a[i] > *max)
        {
            max = &a[i];
        }
    }

    return max;
}

int main()
{
    int a[100], n, i;
    int *p;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = findMax(a, n);

    printf("Maximum number = %d", *p);

    return 0;
}
