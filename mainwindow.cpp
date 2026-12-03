#include "mainwindow.h"
#include "ui_mainwindow.h"


#include <QStack>
#include <QStringList>
#include <QChar>

using namespace std;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)



{
    ui->setupUi(this);
    connect(ui->equalButton, &QPushButton::clicked, this, &MainWindow::onEqualButtonClicked);


    //this -> setStyleSheet("background-color:orange;");


    connect(ui->delButton, &QPushButton::clicked, this, &MainWindow::onDelButtonClicked);
    connect(ui->clearButton, &QPushButton::clicked, this, &MainWindow::onClearButtonClicked);
    connect(ui->divButton, &QPushButton::clicked, this, &MainWindow::onDivButtonClicked);
    connect(ui->multiButton, &QPushButton::clicked, this, &MainWindow::onMultiButtonClicked);
    connect(ui->subButton, &QPushButton::clicked, this, &MainWindow::onSubButtonClicked);
    connect(ui->addButton, &QPushButton::clicked, this, &MainWindow::onAddButtonClicked);
    connect(ui->rightButton, &QPushButton::clicked, this, &MainWindow::onRightButtonClicked);
    connect(ui->leftButton, &QPushButton::clicked, this, &MainWindow::onLeftButtonClicked);

    connect(ui->zeroButton, &QPushButton::clicked, this, &MainWindow::onZeroButtonClicked);
    connect(ui->oneButton, &QPushButton::clicked, this, &MainWindow::onOneButtonClicked);
    connect(ui->twoButton, &QPushButton::clicked, this, &MainWindow::onTwoButtonClicked);
    connect(ui->threeButton, &QPushButton::clicked, this, &MainWindow::onThreeButtonClicked);
    connect(ui->fourButton, &QPushButton::clicked, this, &MainWindow::onFourButtonClicked);
    connect(ui->fiveButton, &QPushButton::clicked, this, &MainWindow::onFiveButtonClicked);
    connect(ui->sixButton, &QPushButton::clicked, this, &MainWindow::onSixButtonClicked);
    connect(ui->sevenButton, &QPushButton::clicked, this, &MainWindow::onSevenButtonClicked);
    connect(ui->eightButton, &QPushButton::clicked, this, &MainWindow::onEightButtonClicked);
    connect(ui->nineButton, &QPushButton::clicked, this, &MainWindow::onNineButtonClicked);


}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onZeroButtonClicked()
{
    expression += "0";
    ui->mainlineEdit->setText(expression);
}

void MainWindow::onOneButtonClicked()
{
    expression += "1";
    ui->mainlineEdit->setText(expression);
}

void MainWindow::onTwoButtonClicked()
{
    expression += "2";
    ui->mainlineEdit->setText(expression);
}



void MainWindow::onThreeButtonClicked()
{
    expression += "3";
    ui->mainlineEdit->setText(expression);
}


void MainWindow::onFourButtonClicked()
{
    expression += "4";
    ui->mainlineEdit->setText(expression);
}

void MainWindow::onFiveButtonClicked()
{
    expression += "5";
    ui->mainlineEdit->setText(expression);
}

void MainWindow::onSixButtonClicked()
{
    expression += "6";
    ui->mainlineEdit->setText(expression);
}

void MainWindow::onSevenButtonClicked()
{
    expression += "7";
    ui->mainlineEdit->setText(expression);
}

void MainWindow::onEightButtonClicked()
{
    expression += "8";
    ui->mainlineEdit->setText(expression);
}

void MainWindow::onNineButtonClicked()
{
    expression += "9";
    ui->mainlineEdit->setText(expression);
}

void MainWindow::onLeftButtonClicked()
{
    expression += "(";
    ui->mainlineEdit->setText(expression);
}


void MainWindow::onRightButtonClicked()
{
    expression += ")";
    ui->mainlineEdit->setText(expression);
}


void MainWindow::onAddButtonClicked()
{
    expression += "+";
    ui->mainlineEdit->setText(expression);
}


void MainWindow::onSubButtonClicked()
{
    expression += "-";
    ui->mainlineEdit->setText(expression);
}


void MainWindow::onMultiButtonClicked()
{
    expression += "*";
    ui->mainlineEdit->setText(expression);
}



void MainWindow::onDivButtonClicked()
{
    expression += "/";
    ui->mainlineEdit->setText(expression);
}


void MainWindow::onClearButtonClicked()
{
    expression.clear();
    ui->mainlineEdit->setText(expression);
}


void MainWindow::onDelButtonClicked()
{
    expression.chop(1);
    ui->mainlineEdit->setText(expression);
}




void MainWindow::onEqualButtonClicked()
{
    expression = calc(expression);
    ui->mainlineEdit->setText(expression);
}


int MainWindow::getPriority(QChar op)
{
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    return 0; // '('
}

bool MainWindow::infixToPostfix(const QString &infix, QStringList &postfix)
{
    QStack<QChar> opStack;
    int i = 0;
    int n = infix.size();

    while (i < n)
    {
        QChar ch = infix[i];
        if (ch.isDigit())
        {
            // 取出完整数字
            QString num;
            while (i < n && infix[i].isDigit())
            {
                num += infix[i];
                i++;
            }
            postfix << num;
        }
        else if (ch == '(')
        {
            opStack.push(ch);
            i++;
        }
        else if (ch == ')')
        {
            while (!opStack.isEmpty() && opStack.top() != '(')
            {
                postfix << QString(opStack.top());
                opStack.pop();
            }
            if (opStack.isEmpty())
                return false; // 括号不匹配
            opStack.pop(); // 弹出 '('
            i++;
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        {
            while (!opStack.isEmpty() && getPriority(opStack.top()) >= getPriority(ch))
            {
                postfix << QString(opStack.top());
                opStack.pop();
            }
            opStack.push(ch);
            i++;
        }
        else if (ch.isSpace())
        {
            i++;
        }
        else
        {
            return false; // 非法字符
        }
    }

    while (!opStack.isEmpty())
    {
        if (opStack.top() == '(')
            return false;
        postfix << QString(opStack.top());
        opStack.pop();
    }
    return true;
}

long long MainWindow::calcPostfix(const QStringList &postfix)
{
    QStack<long long> st;
    const long long ERR_FLAG = 0x7FFFFFFFFFFFFFFFLL;

    for (const QString &tok : postfix)
    {
        if (tok == "+" || tok == "-" || tok == "*" || tok == "/")
        {
            if (st.size() < 2)
                return ERR_FLAG;

            long long b = st.top(); st.pop();
            long long a = st.top(); st.pop();
            long long res;

            if (tok == "+")
                res = a + b;
            else if (tok == "-")
                res = a - b;
            else if (tok == "*")
                res = a * b;
            else
            {
                if (b == 0)
                    return ERR_FLAG; // 除零
                res = a / b; // C++向零取整
            }
            st.push(res);
        }
        else
        {
            bool ok;
            long long val = tok.toLongLong(&ok);
            if (!ok)
                return ERR_FLAG;
            st.push(val);
        }
    }
    if (st.size() != 1)
        return ERR_FLAG;
    return st.top();
}

QString MainWindow::calc(const QString &expr)
{
    QStringList post;
    if (!infixToPostfix(expr, post))
    {
        return "error";
    }
    const long long ERR_FLAG = 0x7FFFFFFFFFFFFFFFLL;
    long long ans = calcPostfix(post);
    if (ans == ERR_FLAG)
    {
        return "error";
    }
    return QString::number(ans);
}
