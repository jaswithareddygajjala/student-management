#include "student.h"
#include <string.h>

// ========================================
// Issue #116: Implement get_bottom_n_students
// ========================================

int get_bottom_n_students(int n, Student *results) {

    if (n <= 0 || total_students == 0)
        return 0;

    if (n > total_students)
        n = total_students;

    // Copy all students
    Student temp[MAX_STUDENTS];

    for (int i = 0; i < total_students; i++) {
        temp[i] = students[i];
    }

    // Sort in ascending order of grade
    for (int i = 0; i < total_students - 1; i++) {
        for (int j = i + 1; j < total_students; j++) {
            if (temp[j].grade < temp[i].grade) {
                Student t = temp[i];
                temp[i] = temp[j];
                temp[j] = t;
            }
        }
    }

    // Copy bottom n students
    for (int i = 0; i < n; i++) {
        results[i] = temp[i];
    }

    return n;
}
