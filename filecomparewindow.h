#ifndef FILECOMPAREWINDOW_H
#define FILECOMPAREWINDOW_H

#include <QMainWindow>
#include<QColor>
#include<unordered_map>
#include"filediff.h"

namespace Ui {
class filecomparewindow;
}

class filecomparewindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit filecomparewindow(QWidget *parent = nullptr);
    ~filecomparewindow();

    QString fromfile;
    QString tofile;

    void iniCombo_Box(int amount,std::unordered_map<int,QString>&IndexWidgetMAP);

    void CompareResult(const std::vector<FileDiffItem>&AllText);

    //滚动同步4个
    void textEdit_allScroll();
    void textBrowser_toScroll();
    void textBrowser_insertordeleteScroll();
    void textBrowser_fromScroll();

    //清除之前的对比结果
    void SweepAway();

signals:
    void showDifference(QWidget *Launcher,QString &ff,QString &tf);

private slots:
    void on_btn_exchange_clicked();

    void on_btn_confirm_clicked();

private:
    Ui::filecomparewindow *ui;
};

#endif // FILECOMPAREWINDOW_H
