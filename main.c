#include <stdio.h>

int main() {
    int choice, elements, numbers[100];
    int pos, value;

    printf("Enter the number of elements you want your array to have: ");
    scanf("%d", &elements);

    printf("Enter your elements now: \n");
    for (int i = 0; i < elements; i++) {
        scanf("%d", &numbers[i]);
    }

    printf("What do you want to do ?\n");
    printf("1: Insert Element\n2: Delete Element\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter value you want to insert: ");
        scanf("%d", &value);
        printf("Enter the index position (0 to %d): ", elements);
        scanf("%d", &pos);

        // Shift elements to the right to make space
        for (int i = elements; i > pos; i--) {
            numbers[i] = numbers[i - 1];
        }
        
        numbers[pos] = value;
        elements++; // Array size increases by 1

        // Print updated array
        printf("Updated array:\n");
        for (int j = 0; j < elements; j++) {
            printf("%d ", numbers[j]);
        }
        printf("\n");

    } else if (choice == 2) {
        printf("Enter the index position to delete (0 to %d): ", elements - 1);
        scanf("%d", &pos);

        // Shift elements to the left to overwrite the target
        for (int i = pos; i < elements - 1; i++) {
            numbers[i] = numbers[i + 1];
        }
        elements--; // Array size decreases by 1

        // Print updated array
        printf("Updated array:\n");
        for (int j = 0; j < elements; j++) {
            printf("%d ", numbers[j]);
        }
        printf("\n");
    }

    return 0;
}
