#include <stdio.h>

struct Student{
    int roll_no;
    char name[50];
    float marks[3];
    float total;
    float percentage;
};
int main(){
    int n, i, j;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    for(i = 0; i < n; ++i){
        printf("\n---Student %d---\n", i+1);
        printf("Enter roll no: ");
        scanf("%d", &s[i].roll_no);
        printf("Enter Name: ");
        scanf(" %[^\n]s", s[i].name);

        s[i].total = 0;
        for(j = 0; j < 3; ++j){
            printf("Enter marks of the subjects %d: \n", j+1);
            scanf(" %f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].percentage = s[i].total/3.0;
    }

    printf("\n---Student Results---\n");
    printf("\n%-10s %-20s %-10s %-10s\n", "Roll No", "Name", "Total", "Percentage");
    printf("------------------------------------------------------------\n");
    for(i = 0; i < n; ++i) {
        printf("%-10d %-20s %-10.2f %-10.2f%\n", 
                s[i].roll_no, 
                s[i].name, 
                s[i].total, 
                s[i].percentage);
    }
        
return 0;
}