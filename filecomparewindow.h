#ifndef FILECOMPAREWINDOW_H
#define FILECOMPAREWINDOW_H

#include <QMainWindow>

namespace Ui {
class filecomparewindow;
}

class filecomparewindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit filecomparewindow(QWidget *parent = nullptr);
    ~filecomparewindow();

private:
    Ui::filecomparewindow *ui;
};

#endif // FILECOMPAREWINDOW_H
