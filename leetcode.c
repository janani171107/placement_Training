#include <stdio.h>

int main()
{
    char letters[10000], target;
    int n, i;
    char result;

    printf("Enter number of letters: ");
    scanf("%d", &n);

    printf("Enter the letters: ");

    for(i = 0; i < n; i++)
    {
        scanf(" %c", &letters[i]);
    }
    getchar();
    printf("Enter target: ");
    scanf("%c", &target);

    result = letters[0];

    for(i = 0; i < n; i++)
    {
        if(letters[i] > target)
        {
            result = letters[i];
            break;
        }
    }

    printf("Output: %c\n", result);

    return 0;
}