#include <stdio.h>
#include <stdlib.h>

#define MAX_STUDENTS 100
#define FILE_NAME "students.txt"

struct Student
{
    int roll;
    char name[50];
    int age;
    float marks;
};

struct Student students[MAX_STUDENTS];
int count = 0;

int findStudentIndex(int roll)
{
    for (int i = 0; i < count; i++)
    {
        if (students[i].roll == roll)
        {
            return i;
        }
    }

    return -1;
}

void saveStudents()
{
    FILE *fp = fopen(FILE_NAME, "w");

    if (fp == NULL)
    {
        printf("Unable to save student records.\n");
        return;
    }

    fprintf(fp, "%d\n", count);

    for (int i = 0; i < count; i++)
    {
        fprintf(fp, "%d\n%s\n%d\n%.2f\n",
                students[i].roll,
                students[i].name,
                students[i].age,
                students[i].marks);
    }

    fclose(fp);
}

void loadStudents()
{
    FILE *fp = fopen(FILE_NAME, "r");

    if (fp == NULL)
    {
        return;
    }

    int savedCount;

    if (fscanf(fp, "%d", &savedCount) != 1 ||
        savedCount < 0 || savedCount > MAX_STUDENTS)
    {
        printf("Invalid student data file.\n");
        fclose(fp);
        return;
    }

    int recordsRead = 0;

    for (int i = 0; i < savedCount; i++)
    {
        if (fscanf(fp, "%d", &students[i].roll) != 1 ||
            fscanf(fp, " %49[^\n]", students[i].name) != 1 ||
            fscanf(fp, "%d", &students[i].age) != 1 ||
            fscanf(fp, "%f", &students[i].marks) != 1)
        {
            break;
        }

        recordsRead++;
    }

    if (recordsRead == savedCount)
    {
        count = savedCount;
        printf("%d student record(s) loaded successfully.\n", count);
    }
    else
    {
        count = 0;
        printf("Student data file is incomplete.\n");
    }

    fclose(fp);
}

void addStudent()
{
    if (count >= MAX_STUDENTS)
    {
        printf("Student limit reached.\n");
        return;
    }

    struct Student s;

    printf("\nEnter roll number: ");
    if (scanf("%d", &s.roll) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    if (findStudentIndex(s.roll) != -1)
    {
        printf("Roll number already exists.\n");
        return;
    }

    printf("Enter name: ");
    if (scanf(" %49[^\n]", s.name) != 1)
    {
        printf("Invalid name.\n");
        return;
    }

    printf("Enter age: ");
    if (scanf("%d", &s.age) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    printf("Enter marks: ");
    if (scanf("%f", &s.marks) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    if (s.age <= 0 || s.marks < 0 || s.marks > 100)
    {
        printf("Invalid age or marks.\n");
        return;
    }

    students[count] = s;
    count++;

    saveStudents();

    printf("\nStudent added successfully!\n");
}

void displayStudents()
{
    if (count == 0)
    {
        printf("\nNo student records available.\n");
        return;
    }

    printf("\n========== STUDENT RECORDS ==========\n");

    for (int i = 0; i < count; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: %d\n", students[i].roll);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Marks: %.2f\n", students[i].marks);
    }
}

void searchStudent()
{
    int roll;

    printf("\nEnter roll number to search: ");
    if (scanf("%d", &roll) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    int index = findStudentIndex(roll);

    if (index == -1)
    {
        printf("Student not found.\n");
        return;
    }

    printf("\nStudent Found!\n");
    printf("Roll Number: %d\n", students[index].roll);
    printf("Name: %s\n", students[index].name);
    printf("Age: %d\n", students[index].age);
    printf("Marks: %.2f\n", students[index].marks);
}

void updateStudent()
{
    int roll;

    printf("\nEnter roll number to update: ");
    if (scanf("%d", &roll) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    int index = findStudentIndex(roll);

    if (index == -1)
    {
        printf("Student not found.\n");
        return;
    }

    struct Student updated = students[index];

    printf("\nEnter new name: ");
    if (scanf(" %49[^\n]", updated.name) != 1)
    {
        printf("Invalid name.\n");
        return;
    }

    printf("Enter new age: ");
    if (scanf("%d", &updated.age) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    printf("Enter new marks: ");
    if (scanf("%f", &updated.marks) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    if (updated.age <= 0 || updated.marks < 0 || updated.marks > 100)
    {
        printf("Invalid age or marks. Update cancelled.\n");
        return;
    }

    students[index] = updated;

    saveStudents();

    printf("Student information updated successfully.\n");
}

void deleteStudent()
{
    int roll;

    printf("\nEnter roll number to delete: ");
    if (scanf("%d", &roll) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    int index = findStudentIndex(roll);

    if (index == -1)
    {
        printf("Student not found.\n");
        return;
    }

    for (int i = index; i < count - 1; i++)
    {
        students[i] = students[i + 1];
    }

    count--;

    saveStudents();

    printf("Student deleted successfully.\n");
}

void calculateAverage()
{
    if (count == 0)
    {
        printf("No student records available.\n");
        return;
    }

    float total = 0;

    for (int i = 0; i < count; i++)
    {
        total += students[i].marks;
    }

    float average = total / count;

    printf("\nClass Average: %.2f\n", average);
}

void findTopper()
{
    if (count == 0)
    {
        printf("No student records available.\n");
        return;
    }

    int highest = 0;

    for (int i = 1; i < count; i++)
    {
        if (students[i].marks > students[highest].marks)
        {
            highest = i;
        }
    }

    printf("\n========== CLASS TOPPER ==========\n");
    printf("Name: %s\n", students[highest].name);
    printf("Roll Number: %d\n", students[highest].roll);
    printf("Marks: %.2f\n", students[highest].marks);
}

int main()
{
    int choice;

    loadStudents();

    while (1)
    {
        printf("\n=================================\n");
        printf("     STUDENT MANAGEMENT SYSTEM\n");
        printf("=================================\n");

        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Calculate Class Average\n");
        printf("7. Find Topper\n");
        printf("8. Exit\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            break;
        }

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            searchStudent();
            break;

        case 4:
            updateStudent();
            break;

        case 5:
            deleteStudent();
            break;

        case 6:
            calculateAverage();
            break;

        case 7:
            findTopper();
            break;

        case 8:
            saveStudents();
            printf("Data saved successfully.\n");
            printf("Exiting program...\n");
            return 0;

        default:
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}