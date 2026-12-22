#ifndef STUDENT_H
#define STUDENT_H

#include <string>

struct Student {
    int id;
    std::string name;
    int classesAttended = 0;
    int totalClasses = 0;
};

#endif
