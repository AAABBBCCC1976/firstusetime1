#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void onZeroButtonClicked();
    void onOneButtonClicked();
    void onTwoButtonClicked();
    void onThreeButtonClicked();
    void onFourButtonClicked();
    void onFiveButtonClicked();
    void onSixButtonClicked();
    void onSevenButtonClicked();
    void onEightButtonClicked();
    void onNineButtonClicked();



    void onLeftButtonClicked();

    void onRightButtonClicked();

    void onAddButtonClicked();

    void onSubButtonClicked();

    void onMultiButtonClicked();

    void onDivButtonClicked();

    void onClearButtonClicked();

    void onDelButtonClicked();

    void onEqualButtonClicked();

private:
    Ui::MainWindow *ui;
    QString expression;

    int leftBracketCount = 0;
    bool lastIsOperator = false;

    int getPriority(QChar op);
    bool infixToPostfix(const QString &infix, QStringList &postfix);
    long long calcPostfix(const QStringList &postfix);
    QString calc(const QString &expr);
};
#endif // MAINWINDOW_H
