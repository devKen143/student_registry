#ifndef STUDENT_REGISTRY_H
#define STUDENT_REGISTRY_H

#define MAX 100

struct Student
{
    int id;
    char name[100];
    char major[50];
    float gpa;
    int credits;
};

extern struct Student students[MAX];
extern int count;

void addStudent();
void displayStudents();
void searchByID();
void findByGPA();
void findByMajor();
void saveStudentsToFile();
void loadStudentsFromFile();

#endif
