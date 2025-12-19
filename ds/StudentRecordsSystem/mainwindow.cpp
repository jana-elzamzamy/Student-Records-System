#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QFileDialog>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);

    ui->tableWidget_students->setColumnCount(5);
    ui->tableWidget_students->setHorizontalHeaderLabels(
        {"Roll Number", "Name", "Contact Info", "Grade", "Attendance %"});

    ui->tableWidget_students->setEditTriggers(QAbstractItemView::NoEditTriggers);

    ui->tableWidget_students->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    ui->tableWidget_students->setAlternatingRowColors(true);

    ui->tableWidget_students->setShowGrid(true);

    ui->tableWidget_students->setSelectionBehavior(QAbstractItemView::SelectRows);

    ui->tableWidget_students->setSelectionMode(QAbstractItemView::SingleSelection);

    ui->tableWidget_students->verticalHeader()->setVisible(false);

    refreshTable();
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::on_btn_add_clicked() {
    if (ui->lineEdit_name->text().isEmpty()) {
        showMessage("Error", "Please enter student name!");
        return;
    }

    if (ui->lineEdit_rollNumber->text().isEmpty()) {
        showMessage("Error", "Please enter roll number!");
        return;
    }

    Student newStudent(
        ui->lineEdit_rollNumber->text().toInt(),
        ui->lineEdit_name->text(),
        ui->lineEdit_contact->text(),
        ui->doubleSpinBox_grade->value(),
        ui->doubleSpinBox_attendance->value()
        );

    if (manager.addStudent(newStudent)) {
        showMessage("Success", "Student added successfully!");
        refreshTable();
        clearForm();
    } else {
        showMessage("Error", "Roll number already exists!");
    }
}

void MainWindow::on_btn_update_clicked() {
    if (ui->lineEdit_rollNumber->text().isEmpty()) {
        showMessage("Error", "Please enter roll number to update!");
        return;
    }

    int rollNumber = ui->lineEdit_rollNumber->text().toInt();

    Student updatedStudent(
        rollNumber,
        ui->lineEdit_name->text(),
        ui->lineEdit_contact->text(),
        ui->doubleSpinBox_grade->value(),
        ui->doubleSpinBox_attendance->value()
        );

    if (manager.updateStudent(rollNumber, updatedStudent)) {
        showMessage("Success", "Student updated successfully!");
        refreshTable();
        clearForm();
    } else {
        showMessage("Error", "Student not found!");
    }
}

void MainWindow::on_btn_delete_clicked() {
    int currentRow = ui->tableWidget_students->currentRow();

    if (currentRow < 0) {
        showMessage("Error", "Please select a student to delete!");
        return;
    }

    int rollNumber = ui->tableWidget_students->item(currentRow, 0)->text().toInt();

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Confirm Delete",
                                  "Are you sure you want to delete this student?",
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        if (manager.deleteStudent(rollNumber)) {
            showMessage("Success", "Student deleted successfully!");
            refreshTable();
            clearForm();
        }
    }
}

void MainWindow::on_btn_clear_clicked() {
    clearForm();
}

void MainWindow::on_btn_search_clicked() {
    QString searchText = ui->lineEdit_search->text();

    if (searchText.isEmpty()) {
        refreshTable();
        return;
    }

    bool isNumber;
    int rollNumber = searchText.toInt(&isNumber);

    if (isNumber) {
        Student* student = manager.searchStudent(rollNumber);
        if (student) {
            ui->tableWidget_students->setRowCount(1);

            QTableWidgetItem* rollItem = new QTableWidgetItem(QString::number(student->getRollNumber()));
            QTableWidgetItem* nameItem = new QTableWidgetItem(student->getName());
            QTableWidgetItem* contactItem = new QTableWidgetItem(student->getContactInfo());
            QTableWidgetItem* gradeItem = new QTableWidgetItem(QString::number(student->getGrade()));
            QTableWidgetItem* attendanceItem = new QTableWidgetItem(QString::number(student->getAttendancePercentage()));

            rollItem->setTextAlignment(Qt::AlignCenter);
            nameItem->setTextAlignment(Qt::AlignCenter);
            contactItem->setTextAlignment(Qt::AlignCenter);
            gradeItem->setTextAlignment(Qt::AlignCenter);
            attendanceItem->setTextAlignment(Qt::AlignCenter);

            ui->tableWidget_students->setItem(0, 0, rollItem);
            ui->tableWidget_students->setItem(0, 1, nameItem);
            ui->tableWidget_students->setItem(0, 2, contactItem);
            ui->tableWidget_students->setItem(0, 3, gradeItem);
            ui->tableWidget_students->setItem(0, 4, attendanceItem);
        } else {
            showMessage("Not Found", "Student not found!");
            ui->tableWidget_students->setRowCount(0);
        }
    } else {
        QVector<Student> results = manager.searchByName(searchText);

        if (results.isEmpty()) {
            showMessage("Not Found", "No students found with that name!");
            ui->tableWidget_students->setRowCount(0);
            return;
        }

        ui->tableWidget_students->setRowCount(results.size());
        for (int i = 0; i < results.size(); i++) {
            QTableWidgetItem* rollItem = new QTableWidgetItem(QString::number(results[i].getRollNumber()));
            QTableWidgetItem* nameItem = new QTableWidgetItem(results[i].getName());
            QTableWidgetItem* contactItem = new QTableWidgetItem(results[i].getContactInfo());
            QTableWidgetItem* gradeItem = new QTableWidgetItem(QString::number(results[i].getGrade()));
            QTableWidgetItem* attendanceItem = new QTableWidgetItem(QString::number(results[i].getAttendancePercentage()));

            rollItem->setTextAlignment(Qt::AlignCenter);
            nameItem->setTextAlignment(Qt::AlignCenter);
            contactItem->setTextAlignment(Qt::AlignCenter);
            gradeItem->setTextAlignment(Qt::AlignCenter);
            attendanceItem->setTextAlignment(Qt::AlignCenter);

            ui->tableWidget_students->setItem(i, 0, rollItem);
            ui->tableWidget_students->setItem(i, 1, nameItem);
            ui->tableWidget_students->setItem(i, 2, contactItem);
            ui->tableWidget_students->setItem(i, 3, gradeItem);
            ui->tableWidget_students->setItem(i, 4, attendanceItem);
        }
    }
}

void MainWindow::on_btn_sortGrade_clicked() {
    manager.sortByGrade();
    refreshTable();
}

void MainWindow::on_btn_sortAttendance_clicked() {
    manager.sortByAttendance();
    refreshTable();
}

void MainWindow::on_btn_sortRoll_clicked() {
    manager.sortByRollNumber();
    refreshTable();
}

void MainWindow::on_btn_export_clicked() {
    QString filename = QFileDialog::getSaveFileName(this, "Save File", "", "CSV Files (*.csv)");

    if (!filename.isEmpty()) {
        if (manager.saveToFile(filename)) {
            showMessage("Success", "Data exported successfully!");
        } else {
            showMessage("Error", "Failed to export data!");
        }
    }
}

void MainWindow::on_btn_import_clicked() {
    QString filename = QFileDialog::getOpenFileName(this, "Open File", "", "CSV Files (*.csv)");

    if (!filename.isEmpty()) {
        if (manager.loadFromFile(filename)) {
            showMessage("Success", "Data imported successfully!");
            refreshTable();
        } else {
            showMessage("Error", "Failed to import data!");
        }
    }
}

void MainWindow::on_tableWidget_students_cellClicked(int row, int) {
    if (row >= 0) {
        ui->lineEdit_rollNumber->setText(ui->tableWidget_students->item(row, 0)->text());
        ui->lineEdit_name->setText(ui->tableWidget_students->item(row, 1)->text());
        ui->lineEdit_contact->setText(ui->tableWidget_students->item(row, 2)->text());
        ui->doubleSpinBox_grade->setValue(ui->tableWidget_students->item(row, 3)->text().toDouble());
        ui->doubleSpinBox_attendance->setValue(ui->tableWidget_students->item(row, 4)->text().toDouble());
    }
}

void MainWindow::refreshTable() {
    ui->tableWidget_students->setRowCount(0);
    QVector<Student> students = manager.getAllStudents();

    for (int i = 0; i < students.size(); i++) {
        ui->tableWidget_students->insertRow(i);

        QTableWidgetItem* rollItem = new QTableWidgetItem(QString::number(students[i].getRollNumber()));
        QTableWidgetItem* nameItem = new QTableWidgetItem(students[i].getName());
        QTableWidgetItem* contactItem = new QTableWidgetItem(students[i].getContactInfo());
        QTableWidgetItem* gradeItem = new QTableWidgetItem(QString::number(students[i].getGrade()));
        QTableWidgetItem* attendanceItem = new QTableWidgetItem(QString::number(students[i].getAttendancePercentage()));

        rollItem->setTextAlignment(Qt::AlignCenter);
        nameItem->setTextAlignment(Qt::AlignCenter);
        contactItem->setTextAlignment(Qt::AlignCenter);
        gradeItem->setTextAlignment(Qt::AlignCenter);
        attendanceItem->setTextAlignment(Qt::AlignCenter);

        ui->tableWidget_students->setItem(i, 0, rollItem);
        ui->tableWidget_students->setItem(i, 1, nameItem);
        ui->tableWidget_students->setItem(i, 2, contactItem);
        ui->tableWidget_students->setItem(i, 3, gradeItem);
        ui->tableWidget_students->setItem(i, 4, attendanceItem);
    }


    statusBar()->showMessage(QString("Total Students: %1").arg(manager.getStudentCount()));
}

void MainWindow::clearForm() {
    ui->lineEdit_rollNumber->clear();
    ui->lineEdit_name->clear();
    ui->lineEdit_contact->clear();
    ui->doubleSpinBox_grade->setValue(0.0);
    ui->doubleSpinBox_attendance->setValue(0.0);
    ui->lineEdit_search->clear();
}

void MainWindow::showMessage(QString title, QString message) {
    QMessageBox::information(this, title, message);
}
