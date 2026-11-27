#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char text[1000];
    char longestWord[1000] = "";
    char currentWord[1000];

    int i, j;
    int words, characters, vowels, consonants;
    int spaces, sentences;
    int choice;

    do
    {
        printf("\n================================\n");
        printf("    WORD & TEXT ANALYZER\n");
        printf("================================\n");
        printf("1. Analyze Text\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);
        getchar();

        if (choice == 1)
        {
            words = 0;
            characters = 0;
            vowels = 0;
            consonants = 0;
            spaces = 0;
            sentences = 0;
            j = 0;
            longestWord[0] = '\0';

            printf("\nEnter your text:\n");
            fgets(text, sizeof(text), stdin);

            for (i = 0; text[i] != '\0'; i++)
            {
                if (text[i] != ' ' &&
                    text[i] != '\n' &&
                    text[i] != '\t')
                {
                    if (j == 0)
                        words++;

                    currentWord[j++] = text[i];
                }
                else
                {
                    if (j > 0)
                    {
                        currentWord[j] = '\0';

                        if (strlen(currentWord) >
                            strlen(longestWord))
                        {
                            strcpy(longestWord, currentWord);
                        }

                        j = 0;
                    }
                }

                if (text[i] != '\n')
                    characters++;

                if (text[i] == ' ')
                    spaces++;

                if (isalpha((unsigned char)text[i]))
                {
                    char ch = tolower((unsigned char)text[i]);

                    if (ch == 'a' || ch == 'e' ||
                        ch == 'i' || ch == 'o' ||
                        ch == 'u')
                    {
                        vowels++;
                    }
                    else
                    {
                        consonants++;
                    }
                }

                if (text[i] == '.' ||
                    text[i] == '?' ||
                    text[i] == '!')
                {
                    sentences++;
                }
            }

            if (j > 0)
            {
                currentWord[j] = '\0';

                if (strlen(currentWord) >
                    strlen(longestWord))
                {
                    strcpy(longestWord, currentWord);
                }
            }

            printf("\n========== ANALYSIS RESULTS ==========\n");
            printf("Total Words      : %d\n", words);
            printf("Total Characters : %d\n", characters);
            printf("Total Vowels     : %d\n", vowels);
            printf("Total Consonants : %d\n", consonants);
            printf("Total Spaces     : %d\n", spaces);
            printf("Total Sentences  : %d\n", sentences);
            printf("Longest Word     : %s\n", longestWord);
        }
        else if (choice == 2)
        {
            printf("\nThank you for using Text Analyzer!\n");
        }
        else
        {
            printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 2);

    return 0;
}