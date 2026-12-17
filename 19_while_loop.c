/* while loop: print numbers from 1 to 5 */
#include <stdio.h>

int main()
{
    int i = 1;

    while (i <= 5) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}






/* do-while: menu-driven program (menu runs at least once) */
#include <stdio.h>

int main()
{
    int choice, a, b;

    do
    {
        printf("\n--- MENU ---\n");
        printf("1. Add\n2. Subtract\n3. Multiply\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 3) {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
        }

        switch (choice) {
            case 1: printf("Sum = %d\n", a + b); break;
            case 2: printf("Difference = %d\n", a - b); break;
            case 3: printf("Product = %d\n", a * b); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    }
    while (choice != 4);

    return 0;
}

int main ()
{
    int choice, a, b;
    
    do
    {
        printf("\n--- Menu ---\n");
        printf("1.Add\n2. Subtract\n3. Multiply\n4. Exit\n")
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 3) {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
        }

        switch (choice) {
            case 1: printf("Sum = %d\n", a + b); break;
            case 2: printf("Difference = %d\n", a - b); break;
            case 3: printf("Product = %d\n", a * b); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    }
    while (choice != 4);

    return 0;
}
debug (909839)
typedef NS_OPTIONS(NSUInteger, <#MyEnum#>) {
    <#MyEnumValueA#> = 1 << 0,
    <#MyEnumValueB#> = 1 << 1,
    <#MyEnumValueC#> = 1 << 2,
};
    
typedef <#returnType#>(^<#name#>)(<#arguments#>);
Opinion (printf) =

/* do-while: menu-driven program (menu runs at least once) */
#include <stdio.h>

int main()
{
    int choice, a, b;

    do
    {
        printf("\n--- MENU ---\n");
        printf("1. Add\n2. Subtract\n3. Multiply\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 3) {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
        }

        switch (choice) {
            case 1: printf("Sum = %d\n", a + b); break;
            case 2: printf("Difference = %d\n", a - b); break;
            case 3: printf("Product = %d\n", a * b); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    }
    while (choice != 4);

    return 0;
}

int main ()
{
    int choice, a, b;
    
    do
    {
        printf("\n--- Menu ---\n");
        printf("1.Add\n2. Subtract\n3. Multiply\n4. Exit\n")
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 3) {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
        }

        switch (choice) {
            case 1: printf("Sum = %d\n", a + b); break;
            case 2: printf("Difference = %d\n", a - b); break;
            case 3: printf("Product = %d\n", a * b); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    }
    while (choice != 4);

    return 0;
}
debug (909839)
typedef NS_OPTIONS(NSUInteger, <#MyEnum#>) {
    <#MyEnumValueA#> = 1 << 0,
    <#MyEnumValueB#> = 1 << 1,
    <#MyEnumValueC#> = 1 << 2,
};
    
typedef <#returnType#>(^<#name#>)(<#arguments#>);
Opinion (printf) =
Opinion (k) Jio Ni Sting on muy Nards

