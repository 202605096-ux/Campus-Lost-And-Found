
#include <stdio.h>
#include <string.h>
struct Item {
    char name[50];
    char location[100];
    char date[30];
    char type[10];
};
void loadRecords(struct Item items[], int *count) {
    FILE *file = fopen("records.txt", "r");

    if (file == NULL) {
        return;
    }

    while (*count < 100 &&
           fscanf(file, "%49[^|]|%99[^|]|%29[^|]|%9s\n",
                  items[*count].name,
                  items[*count].location,
                  items[*count].date,
                  items[*count].type) == 4) {
        (*count)++;
    }

    fclose(file);
}

void saveRecords(struct Item items[], int count) {
    FILE *file = fopen("records.txt", "w");

    if (file == NULL) {
        printf("Error saving records!\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        fprintf(file, "%s|%s|%s|%s\n",
                items[i].name,
                items[i].location,
                items[i].date,
                items[i].type);
    }

    fclose(file);
    printf("Records saved successfully!\n");
}

int main() {
    int choice = 0;
    struct Item items[100];
    int count = 0;

    loadRecords(items, &count);
    
    char itemName[50];
    char location[100];
    char date[30];

    while (choice != 5) {
    printf("================================\n");
    printf(" CAMPUS LOST & FOUND SYSTEM\n");
    printf("================================\n");

    printf("1. Report Lost Item\n");
    printf("2. Report Found Item\n");
    printf("3. Search Items\n");
    printf("4. View All Records\n");
    printf("5. Exit\n");

    printf("\nEnter your choice: ");
    if (scanf("%d", &choice) != 1) {
    printf("Invalid input! Please enter a number.\n");

    while (getchar() != '\n');
    continue;
}

    if (choice == 1) {
        printf("\nEnter item name: ");
        scanf(" %49[^\n]", itemName);

        printf("Where did you lose it? ");
        scanf(" %99[^\n]", location);

        printf("Enter date (DD/MM/YYYY): ");
        scanf(" %29[^\n]", date);
        items[count].type[0] = 'L';
        items[count].type[1] = '\0';

        snprintf(items[count].name, 50, "%s", itemName);
        snprintf(items[count].location, 100, "%s", location);
        snprintf(items[count].date, 30, "%s", date);

    count++;
    saveRecords(items, count);

printf("\nLost item saved successfully!\n");
        printf("\n--- Lost Item Report ---\n");
        printf("Item: %s\n", itemName);
        printf("Location: %s\n", location);
        printf("Date: %s\n", date);
    }
    else if (choice == 2) {
    printf("\nEnter found item name: ");
    scanf(" %49[^\n]", itemName);

    printf("Where did you find it? ");
    scanf(" %99[^\n]", location);

    printf("Enter date (DD/MM/YYYY): ");
    scanf(" %29[^\n]", date);
    items[count].type[0] = 'F';
    items[count].type[1] = '\0';

    snprintf(items[count].name, 50, "%s", itemName);
    snprintf(items[count].location, 100, "%s", location);
    snprintf(items[count].date, 30, "%s", date);
 
    count++;

    saveRecords(items, count);

printf("\nFound item saved successfully!\n");

    printf("\n--- Found Item Report ---\n");
    printf("Item: %s\n", itemName);
    printf("Location: %s\n", location);
    printf("Date: %s\n", date);
}
    else if (choice == 3) {
    char searchName[50];
    int found = 0;

    printf("\nEnter item name: ");
    scanf(" %49[^\n]", searchName);

    for (int i = 0; i < count; i++) {
        if (strcmp(items[i].name, searchName) == 0) {

            printf("\nItem found!\n");
            printf("Name: %s\n", items[i].name);
            printf("Location: %s\n", items[i].location);
            printf("Date: %s\n", items[i].date);

            found = 1;
        }
    }

    if (found == 0) {
        printf("\nItem not found.\n");
    }
}
else if (choice == 4) {

    if (count == 0) {
        printf("\nNo records available.\n");
    }
    else {
        printf("\n===== ALL ITEM RECORDS =====\n");

        for (int i = 0; i < count; i++) {

            printf("\nRecord %d\n", i + 1);
            printf("Type: %s\n",
                   items[i].type[0] == 'L' ? "Lost" : "Found");
            printf("Item: %s\n", items[i].name);
            printf("Location: %s\n", items[i].location);
            printf("Date: %s\n", items[i].date);

        }
    }
}   
    else if (choice == 5) {
        printf("Thank you for using Campus Lost & Found!\n");
    }
    else {
        printf("Invalid choice! Please select 1-5.\n");
    }
    }

    return 0;
}
