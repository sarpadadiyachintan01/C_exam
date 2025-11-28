#include <stdio.h>
#include <ctype.h>

void countVowels(char str[])
{
    int a = 0, e = 0, i = 0, o = 0, u = 0, idx = 0;

    while (str[idx] != '\0')
    {
        char ch = tolower(str[idx]);
        if (ch == 'a')
            a++;
        else if (ch == 'e')
            e++;
        else if (ch == 'i')
            i++;
        else if (ch == 'o')
            o++;
        else if (ch == 'u')
            u++;

        idx++;
    }

    printf("Vowel Count:\n");
    printf("A = %d\nE = %d\nI = %d\nO = %d\nU = %d\n", a, e, i, o, u);
}

int main()
{
    char sentence[200];

    printf("\nEnter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin); 

    countVowels(sentence);

    return 0;
}
