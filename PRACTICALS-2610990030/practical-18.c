/*#include <stdio.h> // program a

int main() {
    int first = 0, second = 1, next;

    for (int i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}*/

/*#include <stdio.h> //program b

int main() {
    int n, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }

    printf("Sum of even numbers till %d = %d", n, sum);

    return 0;
}*/
#include <stdio.h> //program c

int main()
{
    int i;

    printf("Using continue (skipping 5):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;  // Skip the rest of this iteration

        printf("%d ", i);
    }

    printf("\n\nUsing break (stop at 7):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 7)
            break;  // Leave the loop

        printf("%d ", i);
    }

    return 0;
}