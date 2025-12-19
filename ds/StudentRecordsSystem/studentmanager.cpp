#include "studentmanager.h"
#include <QFile>
#include <QTextStream>
#include <QDebug>
#include <algorithm>

bool StudentManager::addStudent(const Student &student) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i].getRollNumber() == student.getRollNumber()) {
            return false;
        }
    }
    students.append(student);
    return true;
}

bool StudentManager::deleteStudent(int rollNumber) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i].getRollNumber() == rollNumber) {
            students.remove(i);
            return true;
        }
    }
    return false;
}

bool StudentManager::updateStudent(int rollNumber, const Student &updatedStudent) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i].getRollNumber() == rollNumber) {
            students[i] = updatedStudent;
            return true;
        }
    }
    return false;
}

Student* StudentManager::searchStudent(int rollNumber) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i].getRollNumber() == rollNumber) {
            return &students[i];
        }
    }
    return nullptr;
}

QVector<Student> StudentManager::searchByName(QString name) {
    QVector<Student> results;
    for (int i = 0; i < students.size(); i++) {
        if (students[i].getName().contains(name, Qt::CaseInsensitive)) {
            results.append(students[i]);
        }
    }
    return results;
}

QVector<Student> StudentManager::getAllStudents() const {
    return students;
}

int StudentManager::getStudentCount() const {
    return students.size();
}

bool StudentManager::saveToFile(QString filename) {
    QFile file(filename);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        return false;
    }

    QTextStream out(&file);
    out << "RollNumber,Name,ContactInfo,Grade,Attendance\n";

    for (int i = 0; i < students.size(); i++) {
        out << students[i].getRollNumber() << ","
            << students[i].getName() << ","
            << students[i].getContactInfo() << ","
            << students[i].getGrade() << ","
            << students[i].getAttendancePercentage() << "\n";
    }

    file.close();
    return true;
}

bool StudentManager::loadFromFile(QString filename) {
    QFile file(filename);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        return false;
    }

    QTextStream in(&file);
    students.clear();

    if (!in.atEnd()) {
        in.readLine();
    }

    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split(",");

        if (parts.size() == 5) {
            Student student(
                parts[0].toInt(),
                parts[1],
                parts[2],
                parts[3].toDouble(),
                parts[4].toDouble()
                );
            students.append(student);
        }
    }

    file.close();
    return true;
}

void StudentManager::sortByGrade() {
    std::sort(students.begin(), students.end(),
              [](const Student &a, const Student &b) {
                  return a.getGrade() > b.getGrade();
              });
}

void StudentManager::sortByAttendance() {
    std::sort(students.begin(), students.end(),
              [](const Student &a, const Student &b) {
                  return a.getAttendancePercentage() > b.getAttendancePercentage();
              });
}

void StudentManager::sortByRollNumber() {
    std::sort(students.begin(), students.end(),
              [](const Student &a, const Student &b) {
                  return a.getRollNumber() < b.getRollNumber();
              });
}
