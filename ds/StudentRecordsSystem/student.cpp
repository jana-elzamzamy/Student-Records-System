#include "student.h"

Student::Student() {
    rollNumber = 0;
    name = "";
    contactInfo = "";
    grade = 0.0;
    attendancePercentage = 0.0;
}

Student::Student(int roll, QString n, QString contact, double g, double att) {
    rollNumber = roll;
    name = n;
    contactInfo = contact;
    grade = g;
    attendancePercentage = att;
}

int Student::getRollNumber() const {
    return rollNumber;
}

QString Student::getName() const {
    return name;
}

QString Student::getContactInfo() const {
    return contactInfo;
}

double Student::getGrade() const {
    return grade;
}

double Student::getAttendancePercentage() const {
    return attendancePercentage;
}


void Student::setRollNumber(int roll) {
    rollNumber = roll;
}

void Student::setName(QString n) {
    name = n;
}

void Student::setContactInfo(QString contact) {
    contactInfo = contact;
}

void Student::setGrade(double g) {
    grade = g;
}

void Student::setAttendancePercentage(double att) {
    attendancePercentage = att;
}
