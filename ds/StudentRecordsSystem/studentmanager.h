#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include "student.h"
#include <QVector>
#include <QString>

class StudentManager {
private:

    QVector<Student> students;

public:
    bool addStudent(const Student &student);

    bool deleteStudent(int rollNumber);

    bool updateStudent(int rollNumber, const Student &updatedStudent);

    Student* searchStudent(int rollNumber);

    QVector<Student> searchByName(QString name);

    QVector<Student> getAllStudents() const;

    int getStudentCount() const;

    bool saveToFile(QString filename);

    bool loadFromFile(QString filename);

    void sortByGrade();

    void sortByAttendance();

    void sortByRollNumber();
};

#endif
