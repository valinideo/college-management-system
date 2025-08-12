#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Maximum records
#define MAX 100

// Structure for Student
struct Student {
    int rollNumber;
    char name[50];
    char branch[30]; // e.g., CSE, ECE, ME
    int semester;
    float cgpa;
    int attendance;
};

// Structure for Teacher
struct Teacher {
    int empId;
    char name[50];
    char department[30];
    char subject[50];
};

// Structure for Staff
struct Staff {
    int staffId;
    char name[50];
    char role[30]; // e.g., Librarian, Lab Assistant
};

// Global arrays to store data
struct Student students[MAX];
struct Teacher teachers[MAX];
struct Staff staffs[MAX];

// Counters to keep track of entries
int studentCount = 0, teacherCount = 0, staffCount = 0;

// Function declarations
void addStudent();
void addTeacher();
void addStaff();
void displayStudents();
void displayTeachers();
void displayStaff();
void menu();

int main() {
    menu();
    return 0;
}

// Menu-driven interface
void menu() {
    int choice;
    do {
        printf("\n========== College Management System ==========\n");
        printf("1. Add Student\n");
        printf("2. Add Teacher\n");
        printf("3. Add Staff\n");
        printf("4. Display Students\n");
        printf("5. Display Teachers\n");
        printf("6. Display Staff\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline from input buffer

        switch(choice) {
            case 1: addStudent(); break;
            case 2: addTeacher(); break;
            case 3: addStaff(); break;
            case 4: displayStudents(); break;
            case 5: displayTeachers(); break;
            case 6: displayStaff(); break;
            case 7: printf("Thank you! Exiting program...\n"); break;
            default: printf("Invalid choice. Please try again.\n");
        }
    } while(choice != 7);
}

// Add a new student
void addStudent() {
    if(studentCount >= MAX) {
        printf("Student storage full!\n");
        return;
    }

    struct Student s;
    printf("Enter Roll Number: ");
    scanf("%d", &s.rollNumber);
    getchar();
    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Enter Branch (e.g., CSE, ECE): ");
    fgets(s.branch, sizeof(s.branch), stdin);
    s.branch[strcspn(s.branch, "\n")] = '\0';

    printf("Enter Semester: ");
    scanf("%d", &s.semester);
    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);
    printf("Enter Attendance (in %%): ");
    scanf("%d", &s.attendance);

    students[studentCount++] = s;
    printf("✅ Student added successfully!\n");
}

// Add a new teacher
void addTeacher() {
    if(teacherCount >= MAX) {
        printf("Teacher storage full!\n");
        return;
    }

    struct Teacher t;
    printf("Enter Employee ID: ");
    scanf("%d", &t.empId);
    getchar();
    printf("Enter Name: ");
    fgets(t.name, sizeof(t.name), stdin);
    t.name[strcspn(t.name, "\n")] = '\0';

    printf("Enter Department: ");
    fgets(t.department, sizeof(t.department), stdin);
    t.department[strcspn(t.department, "\n")] = '\0';

    printf("Enter Subject: ");
    fgets(t.subject, sizeof(t.subject), stdin);
    t.subject[strcspn(t.subject, "\n")] = '\0';

    teachers[teacherCount++] = t;
    printf("✅ Teacher added successfully!\n");
}

// Add a new staff member
void addStaff() {
    if(staffCount >= MAX) {
        printf("Staff storage full!\n");
        return;
    }

    struct Staff s;
    printf("Enter Staff ID: ");
    scanf("%d", &s.staffId);
    getchar();
    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Enter Role (e.g., Librarian): ");
    fgets(s.role, sizeof(s.role), stdin);
    s.role[strcspn(s.role, "\n")] = '\0';

    staffs[staffCount++] = s;
    printf("✅ Staff added successfully!\n");
}

// Display all students
void displayStudents() {
    printf("\n--- Student List ---\n");
    if(studentCount == 0) {
        printf("No student records found.\n");
        return;
    }

    for(int i = 0; i < studentCount; i++) {
        printf("\nRoll No: %d\n", students[i].rollNumber);
        printf("Name: %s\n", students[i].name);
        printf("Branch: %s\n", students[i].branch);
        printf("Semester: %d\n", students[i].semester);
        printf("CGPA: %.2f\n", students[i].cgpa);
        printf("Attendance: %d%%\n", students[i].attendance);
    }
}

// Display all teachers
void displayTeachers() {
    printf("\n--- Teacher List ---\n");
    if(teacherCount == 0) {
        printf("No teacher records found.\n");
        return;
    }

    for(int i = 0; i < teacherCount; i++) {
        printf("\nEmployee ID: %d\n", teachers[i].empId);
        printf("Name: %s\n", teachers[i].name);
        printf("Department: %s\n", teachers[i].department);
        printf("Subject: %s\n", teachers[i].subject);
    }
}

// Display all staff
void displayStaff() {
    printf("\n--- Staff List ---\n");
    if(staffCount == 0) {
        printf("No staff records found.\n");
        return;
    }

    for(int i = 0; i < staffCount; i++) {
        printf("\nStaff ID: %d\n", staffs[i].staffId);
        printf("Name: %s\n", staffs[i].name);
        printf("Role: %s\n", staffs[i].role);
    }
}