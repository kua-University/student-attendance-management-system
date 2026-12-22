#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>

struct Student {
    int id;
    std::string name;
    int classesAttended = 0;
    int totalClasses = 0;
};

struct Attendance {
    int studentID;
    std::string date;
    std::string status;
};

#endif
