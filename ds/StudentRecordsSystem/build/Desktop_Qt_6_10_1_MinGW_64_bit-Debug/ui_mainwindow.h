/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGroupBox *groupBox_studentDetails;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_1;
    QLineEdit *lineEdit_rollNumber;
    QLabel *label_2;
    QLineEdit *lineEdit_name;
    QLabel *label_5;
    QLineEdit *lineEdit_contact;
    QLabel *label_3;
    QDoubleSpinBox *doubleSpinBox_grade;
    QLabel *label_4;
    QDoubleSpinBox *doubleSpinBox_attendance;
    QGroupBox *groupBox_search;
    QHBoxLayout *horizontalLayout_3;
    QLineEdit *lineEdit_search;
    QPushButton *btn_search;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *btn_add;
    QPushButton *btn_update;
    QPushButton *btn_delete;
    QPushButton *btn_clear;
    QTableWidget *tableWidget_students;
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *horizontalLayout;
    QPushButton *btn_sortRoll;
    QPushButton *btn_sortGrade;
    QPushButton *btn_sortAttendance;
    QPushButton *btn_export;
    QPushButton *btn_import;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1079, 725);
        MainWindow->setStyleSheet(QString::fromUtf8("QMainWindow {\n"
"    background-color: #fff5f7;\n"
"}\n"
"\n"
"QWidget#centralwidget {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:1,\n"
"                stop:0 #fff5f7, stop:1 #ffeef2);\n"
"}\n"
"\n"
"QGroupBox {\n"
"    background-color: #ffffff;\n"
"    border: 3px solid #d9a3b3;\n"
"    border-radius: 10px;\n"
"    margin-top: 20px;\n"
"    padding: 25px;\n"
"    font-weight: bold;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    color: #8b3a62;\n"
"    subcontrol-origin: margin;\n"
"    left: 20px;\n"
"    padding: 5px 10px;\n"
"    background-color: white;\n"
"    font-size: 17px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QLineEdit {\n"
"    background-color: #ffffff;\n"
"    border: 2px solid #d9a3b3;\n"
"    border-radius: 8px;\n"
"    padding: 12px;\n"
"    font-size: 15px;\n"
"    font-weight: 600;\n"
"    color: #4a2c3a;\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 3px solid #c9475e;\n"
"    background-color: #fff5f7;\n"
"}\n"
"\n"
"QDoubleSpinBox {\n"
"    backgr"
                        "ound-color: #ffffff;\n"
"    border: 2px solid #d9a3b3;\n"
"    border-radius: 8px;\n"
"    padding: 10px;\n"
"    font-size: 15px;\n"
"    font-weight: 600;\n"
"    color: #4a2c3a;\n"
"}\n"
"\n"
"QDoubleSpinBox:focus {\n"
"    border: 3px solid #c9475e;\n"
"    background-color: #fff5f7;\n"
"}\n"
"\n"
"QDoubleSpinBox::up-button, QDoubleSpinBox::down-button {\n"
"    background-color: #ffe8ee;\n"
"    border-radius: 3px;\n"
"    width: 25px;\n"
"}\n"
"\n"
"QLabel {\n"
"    color: #5a3a4a;\n"
"    font-size: 15px;\n"
"    font-weight: bold;\n"
"    background-color: transparent;\n"
"}\n"
"\n"
"QTableWidget {\n"
"    background-color: white;\n"
"    border: 3px solid #d9a3b3;\n"
"    border-radius: 10px;\n"
"    gridline-color: #ffe8ee;\n"
"    font-size: 14px;\n"
"    font-weight: 500;\n"
"    color: #4a2c3a;\n"
"    selection-background-color: #c9475e;\n"
"    selection-color: white;\n"
"}\n"
"\n"
"QTableWidget::item {\n"
"    padding: 15px;\n"
"    border-bottom: 1px solid #ffe8ee;\n"
"    color: #4a2c3a;\n"
""
                        "}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #c9475e;\n"
"    color: white;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QTableWidget QTableCornerButton::section {\n"
"    background-color: #c9475e;\n"
"    border: none;\n"
"}\n"
"\n"
"QHeaderView {\n"
"    background-color: transparent;\n"
"}\n"
"\n"
"QHeaderView::section {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    color: white;\n"
"    padding: 15px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"    font-size: 15px;\n"
"    border-right: 1px solid #a53f5d;\n"
"}\n"
"\n"
"QHeaderView::section:horizontal {\n"
"    border-right: 1px solid #a53f5d;\n"
"}\n"
"\n"
"QHeaderView::section:vertical {\n"
"    border-bottom: 1px solid #a53f5d;\n"
"}\n"
"\n"
"QHeaderView::section:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QScrollBar:vertical {\n"
"    background-color: #fff5f7"
                        ";\n"
"    width: 14px;\n"
"    border-radius: 7px;\n"
"    margin: 0px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border-radius: 7px;\n"
"    min-height: 30px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical {\n"
"    height: 0px;\n"
"}\n"
"\n"
"QScrollBar:horizontal {\n"
"    background-color: #fff5f7;\n"
"    height: 14px;\n"
"    border-radius: 7px;\n"
"    margin: 0px;\n"
"}\n"
"\n"
"QScrollBar::handle:horizontal {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border-radius: 7px;\n"
"    min-width: 30px;\n"
"}\n"
"\n"
"QScrollBar::handle:horizontal:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1,\n"
"   "
                        "             stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QScrollBar::add-line:horizontal, QScrollBar::sub-line:horizontal {\n"
"    width: 0px;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        groupBox_studentDetails = new QGroupBox(centralwidget);
        groupBox_studentDetails->setObjectName("groupBox_studentDetails");
        groupBox_studentDetails->setGeometry(QRect(10, 0, 191, 581));
        verticalLayout_2 = new QVBoxLayout(groupBox_studentDetails);
        verticalLayout_2->setObjectName("verticalLayout_2");
        label_1 = new QLabel(groupBox_studentDetails);
        label_1->setObjectName("label_1");

        verticalLayout_2->addWidget(label_1);

        lineEdit_rollNumber = new QLineEdit(groupBox_studentDetails);
        lineEdit_rollNumber->setObjectName("lineEdit_rollNumber");

        verticalLayout_2->addWidget(lineEdit_rollNumber);

        label_2 = new QLabel(groupBox_studentDetails);
        label_2->setObjectName("label_2");

        verticalLayout_2->addWidget(label_2);

        lineEdit_name = new QLineEdit(groupBox_studentDetails);
        lineEdit_name->setObjectName("lineEdit_name");

        verticalLayout_2->addWidget(lineEdit_name);

        label_5 = new QLabel(groupBox_studentDetails);
        label_5->setObjectName("label_5");

        verticalLayout_2->addWidget(label_5);

        lineEdit_contact = new QLineEdit(groupBox_studentDetails);
        lineEdit_contact->setObjectName("lineEdit_contact");

        verticalLayout_2->addWidget(lineEdit_contact);

        label_3 = new QLabel(groupBox_studentDetails);
        label_3->setObjectName("label_3");

        verticalLayout_2->addWidget(label_3);

        doubleSpinBox_grade = new QDoubleSpinBox(groupBox_studentDetails);
        doubleSpinBox_grade->setObjectName("doubleSpinBox_grade");
        doubleSpinBox_grade->setMaximum(100.000000000000000);

        verticalLayout_2->addWidget(doubleSpinBox_grade);

        label_4 = new QLabel(groupBox_studentDetails);
        label_4->setObjectName("label_4");

        verticalLayout_2->addWidget(label_4);

        doubleSpinBox_attendance = new QDoubleSpinBox(groupBox_studentDetails);
        doubleSpinBox_attendance->setObjectName("doubleSpinBox_attendance");
        doubleSpinBox_attendance->setMaximum(100.000000000000000);

        verticalLayout_2->addWidget(doubleSpinBox_attendance);

        groupBox_search = new QGroupBox(centralwidget);
        groupBox_search->setObjectName("groupBox_search");
        groupBox_search->setGeometry(QRect(240, 70, 771, 141));
        horizontalLayout_3 = new QHBoxLayout(groupBox_search);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        lineEdit_search = new QLineEdit(groupBox_search);
        lineEdit_search->setObjectName("lineEdit_search");

        horizontalLayout_3->addWidget(lineEdit_search);

        btn_search = new QPushButton(groupBox_search);
        btn_search->setObjectName("btn_search");
        btn_search->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}\n"
"```\n"
"\n"
"---\n"
"\n"
"## \330\247\331\204\330\252\330\243\331\203\330\257 \331\205\331\206 \330\247\331\204\330\252\330\261\330\252\331\212\330\250 \331\201\331\212 Object Inspector:\n"
"```\n"
"MainWindow\n"
"\342\224\224\342\224\200\342\224\200 centralwidget\n"
"    \342\224\224\342\224\200\342\224\200 [Layout]\n"
"        \342\224\234\342\224\200\342\224\200"
                        " groupBox_studentDetails\n"
"        \342\224\234\342\224\200\342\224\200 horizontalLayout (\330\243\330\262\330\261\330\247\330\261 Add/Update/Delete/Clear)\n"
"        \342\224\234\342\224\200\342\224\200 groupBox_search               \342\206\220 \331\207\331\206\330\247\n"
"        \342\224\202   \342\224\234\342\224\200\342\224\200 lineEdit_search           \342\206\220 \331\207\331\206\330\247\n"
"        \342\224\202   \342\224\224\342\224\200\342\224\200 btn_search                \342\206\220 \331\207\331\206\330\247\n"
"        \342\224\234\342\224\200\342\224\200 tableWidget_students\n"
"        \342\224\224\342\224\200\342\224\200 horizontalLayout_2 (\330\243\330\262\330\261\330\247\330\261 Sort/Export/Import)"));

        horizontalLayout_3->addWidget(btn_search);

        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(240, 10, 771, 47));
        horizontalLayout_2 = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        btn_add = new QPushButton(horizontalLayoutWidget);
        btn_add->setObjectName("btn_add");
        btn_add->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout_2->addWidget(btn_add);

        btn_update = new QPushButton(horizontalLayoutWidget);
        btn_update->setObjectName("btn_update");
        btn_update->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout_2->addWidget(btn_update);

        btn_delete = new QPushButton(horizontalLayoutWidget);
        btn_delete->setObjectName("btn_delete");
        btn_delete->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout_2->addWidget(btn_delete);

        btn_clear = new QPushButton(horizontalLayoutWidget);
        btn_clear->setObjectName("btn_clear");
        btn_clear->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout_2->addWidget(btn_clear);

        tableWidget_students = new QTableWidget(centralwidget);
        if (tableWidget_students->columnCount() < 5)
            tableWidget_students->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget_students->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget_students->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget_students->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget_students->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget_students->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        tableWidget_students->setObjectName("tableWidget_students");
        tableWidget_students->setGeometry(QRect(310, 230, 621, 351));
        tableWidget_students->setStyleSheet(QString::fromUtf8("QMainWindow {\n"
"    background-color: #2a1a1f;\n"
"}\n"
"\n"
"QWidget#centralwidget {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:1,\n"
"                stop:0 #fff5f7, stop:1 #ffeef2);\n"
"}\n"
"\n"
"/* Group Boxes */\n"
"QGroupBox {\n"
"    background-color: #ffffff;\n"
"    border: 2px solid #d9a3b3;\n"
"    border-radius: 10px;\n"
"    margin-top: 15px;\n"
"    padding: 20px;\n"
"    font-weight: bold;\n"
"    font-size: 15px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    color: #8b3a62;\n"
"    subcontrol-origin: margin;\n"
"    left: 15px;\n"
"    padding: 0 8px;\n"
"    background-color: white;\n"
"    font-size: 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* Line Edits */\n"
"QLineEdit {\n"
"    background-color: #ffffff;\n"
"    border: 2px solid #d9a3b3;\n"
"    border-radius: 6px;\n"
"    padding: 10px;\n"
"    font-size: 14px;\n"
"    font-weight: 500;\n"
"    color: #4a2c3a;\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #c9475e;\n"
"    background-color: #fff5f7;\n"
"}\n"
""
                        "\n"
"/* Double Spin Boxes */\n"
"QDoubleSpinBox {\n"
"    background-color: #ffffff;\n"
"    border: 2px solid #d9a3b3;\n"
"    border-radius: 6px;\n"
"    padding: 8px;\n"
"    font-size: 14px;\n"
"    font-weight: 500;\n"
"    color: #4a2c3a;\n"
"}\n"
"\n"
"QDoubleSpinBox:focus {\n"
"    border: 2px solid #c9475e;\n"
"    background-color: #fff5f7;\n"
"}\n"
"\n"
"QDoubleSpinBox::up-button, QDoubleSpinBox::down-button {\n"
"    background-color: #ffe8ee;\n"
"    border-radius: 3px;\n"
"    width: 20px;\n"
"}\n"
"\n"
"/* Labels - \330\256\330\267 \330\243\331\203\330\250\330\261 \331\210\330\271\330\261\331\212\330\266 */\n"
"QLabel {\n"
"    color: #5a3a4a;\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"    background-color: transparent;\n"
"}\n"
"\n"
"/* Table Widget */\n"
"QTableWidget {\n"
"    background-color: white;\n"
"    border: 2px solid #d9a3b3;\n"
"    border-radius: 10px;\n"
"    gridline-color: #ffe8ee;\n"
"    font-size: 13px;\n"
"    color: #4a2c3a;\n"
"}\n"
"\n"
"QTableWidget::item {"
                        "\n"
"    padding: 12px;\n"
"    border-bottom: 1px solid #ffe8ee;\n"
"    font-size: 13px;\n"
"}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #c9475e;\n"
"    color: white;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* Table Headers - \330\256\330\267 \330\243\331\203\330\250\330\261 */\n"
"QHeaderView::section {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    color: white;\n"
"    padding: 12px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        horizontalLayoutWidget_2 = new QWidget(centralwidget);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(200, 600, 807, 47));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget_2);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        btn_sortRoll = new QPushButton(horizontalLayoutWidget_2);
        btn_sortRoll->setObjectName("btn_sortRoll");
        btn_sortRoll->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout->addWidget(btn_sortRoll);

        btn_sortGrade = new QPushButton(horizontalLayoutWidget_2);
        btn_sortGrade->setObjectName("btn_sortGrade");
        btn_sortGrade->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout->addWidget(btn_sortGrade);

        btn_sortAttendance = new QPushButton(horizontalLayoutWidget_2);
        btn_sortAttendance->setObjectName("btn_sortAttendance");
        btn_sortAttendance->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout->addWidget(btn_sortAttendance);

        btn_export = new QPushButton(horizontalLayoutWidget_2);
        btn_export->setObjectName("btn_export");
        btn_export->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout->addWidget(btn_export);

        btn_import = new QPushButton(horizontalLayoutWidget_2);
        btn_import->setObjectName("btn_import");
        btn_import->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #c9475e, stop:1 #8b3a62);\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-size: 13px;\n"
"    font-weight: bold;\n"
"    color: white;\n"
"    border: 2px solid #a53f5d;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #d9576e, stop:1 #9b4a72);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:0,\n"
"                stop:0 #b9374e, stop:1 #7b2a52);\n"
"    padding: 13px 23px 11px 25px;\n"
"}"));

        horizontalLayout->addWidget(btn_import);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1079, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        groupBox_studentDetails->setTitle(QCoreApplication::translate("MainWindow", "Student Details", nullptr));
        label_1->setText(QCoreApplication::translate("MainWindow", "Roll Number:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Name:", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Contact Info:", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Grade:", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Attendance % :", nullptr));
        groupBox_search->setTitle(QCoreApplication::translate("MainWindow", "Search", nullptr));
        btn_search->setText(QCoreApplication::translate("MainWindow", "Search", nullptr));
        btn_add->setText(QCoreApplication::translate("MainWindow", "Add Student", nullptr));
        btn_update->setText(QCoreApplication::translate("MainWindow", "Update Student", nullptr));
        btn_delete->setText(QCoreApplication::translate("MainWindow", "Delete Student", nullptr));
        btn_clear->setText(QCoreApplication::translate("MainWindow", "Clear Form", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget_students->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Roll Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_students->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget_students->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Contact Info", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget_students->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Grade", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget_students->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Attendance %", nullptr));
        btn_sortRoll->setText(QCoreApplication::translate("MainWindow", "Sort by Roll Number", nullptr));
        btn_sortGrade->setText(QCoreApplication::translate("MainWindow", "Sort by Grade", nullptr));
        btn_sortAttendance->setText(QCoreApplication::translate("MainWindow", "Sort by Attendance", nullptr));
        btn_export->setText(QCoreApplication::translate("MainWindow", "Export to CSV", nullptr));
        btn_import->setText(QCoreApplication::translate("MainWindow", "Import from CSV", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
