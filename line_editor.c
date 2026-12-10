#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LENGTH 256

char document[MAX_LINES][MAX_LENGTH];
int lineCount = 0;

void insertLine(int pos, char text[]) {
    if (pos < 1 || pos > lineCount + 1) {
        printf("Invalid line number\n");
        return;
    }

    for (int i = lineCount; i >= pos; i--) {
        strcpy(document[i], document[i - 1]);
    }

    strcpy(document[pos - 1], text);
    lineCount++;
}

void deleteLine(int pos) {
    if (pos < 1 || pos > lineCount) {
        printf("Invalid line number\n");
        return;
    }

    for (int i = pos - 1; i < lineCount - 1; i++) {
        strcpy(document[i], document[i + 1]);
    }

    lineCount--;
}

void displayDocument() {
    if (lineCount == 0) {
        printf("Document is empty.\n");
        return;
    }

    printf("\nDocument Contents:\n");

    for (int i = 0; i < lineCount; i++) {
        printf("%d: %s\n", i + 1, document[i]);
    }
}

int main() {
    int choice, lineNo;
    char text[MAX_LENGTH];

    while (1) {
        printf("\n1. Insert Line\n");
        printf("2. Delete Line\n");
        printf("3. Display Document\n");
        printf("4. Exit\n");
        printf("Enter Choice: ");

        scanf("%d", &choice);
        getchar();

        switch (choice) {

        case 1:
            printf("Enter Line Number: ");
            scanf("%d", &lineNo);
            getchar();

            printf("Enter Text: ");
            fgets(text, MAX_LENGTH, stdin);
            text[strcspn(text, "\n")] = '\0';

            insertLine(lineNo, text);
            break;

        case 2:
            printf("Enter Line Number: ");
            scanf("%d", &lineNo);

            deleteLine(lineNo);
            break;

        case 3:
            displayDocument();
            break;

        case 4:
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid Choice\n");
        }
    }
}
