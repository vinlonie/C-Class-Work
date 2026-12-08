#include <stdio.h>

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
};

int main() {
    struct Patient p[50];
    int count = 0, choice, searchId, i;

    while (1) {
        printf("\n1. Add Patient\n2. View Patients\n3. Search Patient\n4. Exit\nChoice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter ID, Name, Age, Disease (use _ for spaces): ");
            scanf("%d %s %d %s", &p[count].id, p[count].name, &p[count].age, p[count].disease);
            count++;
            printf("Patient Added!\n");
        } 
        else if (choice == 2) {
            printf("\nID\tName\t\tAge\tDisease\n");
            for (i = 0; i < count; i++) {
                printf("%d\t%s\t\t%d\t%s\n", p[i].id, p[i].name, p[i].age, p[i].disease);
            }
        } 
        else if (choice == 3) {
            printf("Enter Patient ID: ");
            scanf("%d", &searchId);
            for (i = 0; i < count; i++) {
                if (p[i].id == searchId) {
                    printf("Found: %s, Age: %d, Disease: %s\n", p[i].name, p[i].age, p[i].disease);
                    break;
                }
            }
            if (i == count) printf("Patient not found.\n");
        } 
        else if (choice == 4) {
            break;
        }
    }
    return 0;
}