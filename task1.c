#include <stdio.h>
int main()
{
    char char_1;
    char char_2;
    char char_3;
    int vowels = 0;
    int consonants = 0;
    printf("Enter the first character: \n");
    scanf(" %c", &char_1);
    printf("Enter the second character: \n");
    scanf(" %c", &char_2);
    printf("Enter the third character: \n");
    scanf(" %c", &char_3);
    char chars[] = {char_1, char_2, char_3};
    for (int i = 0; i < 3; i++)
    {
        char ch = chars[i];
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            switch (ch)
            {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                vowels++;
                break;
            default:
                consonants++;
            }
        }
    }
        printf("Total vowels: %d\n", vowels);
        printf("Total consonants: %d\n", consonants);
        return 0;
}