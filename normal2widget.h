#ifndef NORMAL2WIDGET_H
#define NORMAL2WIDGET_H

#include <QWidget>
#include<QFileDialog>
#include<QFile>
#include<QMessageBox>

namespace Ui {
class normal2widget;
}

class normal2widget : public QWidget
{
    Q_OBJECT

public:
    explicit normal2widget(QWidget *parent = nullptr);
    ~normal2widget();

private slots:

    void on_btn_pathchoose_clicked();

    void on_btn_apply_clicked();

    void on_comboBox_filetype_currentTextChanged(const QString &arg1);

    void on_chb_autocompletefiletype_checkStateChanged(const Qt::CheckState &arg1);

    void on_checkBox_checkStateChanged(const Qt::CheckState &arg1);

    void on_checkBox_2_checkStateChanged(const Qt::CheckState &arg1);

private:
    Ui::normal2widget *ui;
};

#endif // NORMAL2WIDGET_H
