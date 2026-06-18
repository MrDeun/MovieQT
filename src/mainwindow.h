#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow {
  Q_OBJECT

public:
  explicit MainWindow(QWidget *parent = nullptr);
  ~MainWindow() override;
  auto operator=(const MainWindow &) -> MainWindow & = delete;
  auto operator=(MainWindow &&) -> MainWindow & = delete;
  MainWindow(const MainWindow &) = delete;
  MainWindow(MainWindow &&) = delete;

private:
  Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
