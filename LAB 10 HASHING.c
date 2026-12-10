
#include <stdio.h>

#define SIZE 100

struct Employee
{
    int key;
    char name[30];
    int age;
    float salary;
    int used;
};

struct Employee HT[SIZE];
int m;

// Hash function using remainder method
int hash(int key)
{
    return key % m;
}

// Insert employee record
void insert()
{
    int key, index, i;

    printf("Enter 4-digit employee key: ");
    scanf("%d", &key);

    if (key < 1000 || key > 9999)
    {
        printf("Invalid key!\n");
        return;
    }

    index = hash(key);

    for (i = 0; i < m; i++)
    {
        if (HT[index].used == 0)
        {
            HT[index].key = key;

            printf("Enter employee name: ");
            scanf("%29s", HT[index].name);

            printf("Enter age: ");
            scanf("%d", &HT[index].age);

            printf("Enter salary: ");
            scanf("%f", &HT[index].salary);

            HT[index].used = 1;

            printf("Record inserted at address %d\n", index);
            return;
        }

        if (HT[index].key == key)
        {
            printf("Duplicate key! Record already exists.\n");
            return;
        }

        // Linear probing
        index = (index + 1) % m;
    }

    printf("Hash table is full!\n");
}

// Search employee record
void search()
{
    int key, index, i;

    printf("Enter employee key to search: ");
    scanf("%d", &key);

    index = hash(key);

    for (i = 0; i < m; i++)
    {
        if (HT[index].used == 0)
        {
            printf("Employee not found!\n");
            return;
        }

        if (HT[index].key == key)
        {
            printf("\nEmployee Found!\n");
            printf("Key: %d\n", HT[index].key);
            printf("Name: %s\n", HT[index].name);
            printf("Age: %d\n", HT[index].age);
            printf("Salary: %.2f\n", HT[index].salary);
            return;
        }

        index = (index + 1) % m;
    }

    printf("Employee not found!\n");
}

// Display hash table
void display()
{
    int i;

    printf("\nHash Table:\n");
    printf("Address\tKey\tName\tAge\tSalary\n");

    for (i = 0; i < m; i++)
    {
        if (HT[i].used)
        {
            printf("%d\t%d\t%s\t%d\t%.2f\n",
                   i, HT[i].key, HT[i].name,
                   HT[i].age, HT[i].salary);
        }
        else
        {
            printf("%d\t--\t--\t--\t--\n", i);
        }
    }
}

int main()
{
    int choice;

    printf("Enter hash table size (m): ");
    scanf("%d", &m);

    if (m < 1 || m > SIZE)
    {
        printf("Invalid table size!\n");
        return 0;
    }

    while (1)
    {
        printf("\n--- EMPLOYEE HASH TABLE ---\n");
        printf("1. Insert Employee\n");
        printf("2. Search Employee\n");
        printf("3. Display Hash Table\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                search();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
