#include <stdio.h>
#include <stdlib.h>
struct Student
{
    int roll_no;
    char name[50];
    float mark;
};
int main()
{
    FILE *fp;
    struct Student s;
    int n, i;
    fp = fopen("students.dat", "wb");
    if (fp == NULL)
    {
        printf("Unable to open file for writing\n");
        return 1;
    }
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s.roll_no);
        printf("Name: ");
        scanf(" %[^\n]", s.name);
        printf("Mark: ");
        scanf("%f", &s.mark);
        fwrite(&s, sizeof(struct Student), 1, fp);
    }
    fclose(fp);
    printf("\nData written successfully.\n");
    fp = fopen("students.dat", "rb");
    if (fp == NULL)
    {
        printf("Unable to open file for reading\n");
        return 1;
    }
    printf("\nSTUDENT DATA:\n");
    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        printf("Roll No : %d\n", s.roll_no);
        printf("Name    : %s\n", s.name);
        printf("Mark    : %.2f\n", s.mark);
    }
    fclose(fp);
    fp = fopen("students.dat", "ab")
    if (fp == NULL)
    {
        printf("Unable to open file for appending\n");
        return 1;
    }
    printf("\nEnter one more student to append\n");
    printf("Roll No: ");
    scanf("%d", &s.roll_no);
    printf("Name: ");
    scanf(" %[^\n]", s.name);
    printf("Mark: ");
    scanf("%f", &s.mark);
    fwrite(&s, sizeof(struct Student), 1, fp)
    fclose(fp);
    printf("Student appended .\n");
    fp = fopen("students.dat", "rb+");

    if (fp == NULL)
    {
        printf("Unable to open file for updating\n");
        return 1;
    }

    int search_roll;
    float new_mark;

    printf("\nEnter roll number to update mark: ");
    scanf("%d", &search_roll);

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        if (s.roll_no == search_roll)
        {
            printf("Current Mark: %.2f\n", s.mark);

            printf("Enter new mark: ");
            scanf("%f", &new_mark);

            s.mark = new_mark;

            fseek(fp, -sizeof(struct Student), SEEK_CUR);

            fwrite(&s, sizeof(struct Student), 1, fp);

            printf("Record updated successfully.\n");

            break;
        }
    }

    fclose(fp);


    /* ---------------- FINAL READ ---------------- */
    fp = fopen("students.dat", "rb");

    if (fp == NULL)
    {
        printf("Unable to open file\n");
        return 1;
    }

    printf("\n========== FINAL DATA ==========\n");

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        printf("Roll No : %d\n", s.roll_no);
        printf("Name    : %s\n", s.name);
        printf("Mark    : %.2f\n", s.mark);
        printf("-----------------------------\n");
    }

    fclose(fp);

    return 0;
}
