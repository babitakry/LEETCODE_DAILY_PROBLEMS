// #include <stdio.h>

// int main()
// {
//     char s[20];

//     for (int i = 0; i < 10; i++)
//     {
//         scanf(" %c", &s[i]);
//     }

//     for (int i = 0; i < 10; i++)
//     {
//         printf("%c", s[i]);
//     }
//     return 0;
// }

//--------------------------------------------------------------

#include <stdio.h>

int main() {
    char s[100];

    scanf("%99s", s);
    printf("%s", s);

    return 0;
}

// Input: Hello World

// Output: Hello

// scanf() with %s stops reading when it encounters whitespace.

// Notice that we use s instead of &s because the array name already represents the address of its first element.

// 99 prevents buffer overflow by limiting the input to 99 characters, leaving space for \0.


// #include <stdio.h>

// int main() {
//     char s[100];

//     fgets(s, sizeof(s), stdin);
//     printf("%s", s);

//     return 0;
// }