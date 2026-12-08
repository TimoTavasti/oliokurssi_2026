/********************************************************************************
** Form generated from reading UI file 'form2.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FORM2_H
#define UI_FORM2_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Form2
{
public:
    QLabel *labelCompany;
    QLabel *label_2;
    QLineEdit *textName;
    QPushButton *btnSaveName;

    void setupUi(QDialog *Form2)
    {
        if (Form2->objectName().isEmpty())
            Form2->setObjectName("Form2");
        Form2->resize(400, 300);
        labelCompany = new QLabel(Form2);
        labelCompany->setObjectName("labelCompany");
        labelCompany->setGeometry(QRect(30, 30, 160, 40));
        QFont font;
        font.setPointSize(14);
        labelCompany->setFont(font);
        label_2 = new QLabel(Form2);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 90, 160, 40));
        label_2->setFont(font);
        textName = new QLineEdit(Form2);
        textName->setObjectName("textName");
        textName->setGeometry(QRect(190, 90, 160, 40));
        textName->setFont(font);
        btnSaveName = new QPushButton(Form2);
        btnSaveName->setObjectName("btnSaveName");
        btnSaveName->setGeometry(QRect(190, 160, 160, 40));
        btnSaveName->setFont(font);

        retranslateUi(Form2);

        QMetaObject::connectSlotsByName(Form2);
    } // setupUi

    void retranslateUi(QDialog *Form2)
    {
        Form2->setWindowTitle(QCoreApplication::translate("Form2", "Dialog", nullptr));
        labelCompany->setText(QCoreApplication::translate("Form2", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("Form2", "Anna uusi nimesi", nullptr));
        btnSaveName->setText(QCoreApplication::translate("Form2", "Tallenna", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form2: public Ui_Form2 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FORM2_H
