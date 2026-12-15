#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE* file = fopen("couriers.txt", "r");
    char line[128];
    int count = 0;

    if (file == NULL)
    {
        perror("couriers.txt");
        return EXIT_FAILURE;
    }

    while (fgets(line, sizeof(line), file) != NULL)
    {
        count++;
    }

    if (ferror(file))
    {
        fprintf(stderr, "Could not read couries.txt.\n");
        fclose(file);
        return EXIT_FAILURE;
    }

    fclose(file);
    printf("Parcel records: %d\n", count);
    return EXIT_SUCCESS;
}