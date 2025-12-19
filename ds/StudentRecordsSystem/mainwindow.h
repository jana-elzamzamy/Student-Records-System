#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "studentmanager.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btn_add_clicked();
    void on_btn_update_clicked();
    void on_btn_delete_clicked();
    void on_btn_clear_clicked();
    void on_btn_search_clicked();
    void on_btn_sortGrade_clicked();
    void on_btn_sortAttendance_clicked();
    void on_btn_sortRoll_clicked();
    void on_btn_export_clicked();
    void on_btn_import_clicked();
    void on_tableWidget_students_cellClicked(int row, int column);

private:
    Ui::MainWindow *ui;
    StudentManager manager;

    void refreshTable();
    void clearForm();
    void loadStudentToForm(const Student &student);
    void showMessage(QString title, QString message);
};

#endif
