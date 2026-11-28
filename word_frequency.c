#include <stdio.h>
#include <string.h>

int countFrequency(char sentence[], char word[])
{
    int count = 0;
    char *token;

    token = strtok(sentence, " ");

    while (token != NULL)
    {
        if (strcmp(token, word) == 0)
        {
            count++;
        }
        token = strtok(NULL, " ");
    }

    return count;
}

int main()
{
    char sentence[200], word[50];
    int frequency;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("Enter the word: ");
    scanf("%s", word);

    frequency = countFrequency(sentence, word);

    printf("Frequency = %d", frequency);

    return 0;
}
