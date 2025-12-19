#ifndef STUDENT_H
#define STUDENT_H

#include <QString>

class Student {
private:
    int rollNumber;
    QString name;
    QString contactInfo;
    double grade;
    double attendancePercentage;

public:

    Student();
    Student(int roll, QString name, QString contact, double grade, double attendance);

    int getRollNumber() const;
    QString getName() const;
    QString getContactInfo() const;
    double getGrade() const;
    double getAttendancePercentage() const;

    void setRollNumber(int roll);
    void setName(QString name);
    void setContactInfo(QString contact);
    void setGrade(double grade);
    void setAttendancePercentage(double attendance);
};

#endif
