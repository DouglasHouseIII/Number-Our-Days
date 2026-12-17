#include <QApplication>
#include <QDateEdit>
#include <QFormLayout>
#include <QLabel>
#include <QListWidget>
#include <QPushButton>
#include <QVBoxLayout>
#include <QWidget>

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Number Our Days");

    auto* startEdit = new QDateEdit(QDate::currentDate());
    auto* endEdit   = new QDateEdit(QDate::currentDate());
    for (auto* edit : {startEdit, endEdit}) {
        edit->setCalendarPopup(true);
        edit->setDisplayFormat("yyyy-MM-dd");
    }

    auto* calcButton  = new QPushButton("Calculate");
    auto* result      = new QLabel("Days between: -");
    result->setAlignment(Qt::AlignCenter);

    auto* history     = new QListWidget;
    auto* clearButton = new QPushButton("Clear history");

    auto* form = new QFormLayout;
    form->addRow("Start date:", startEdit);
    form->addRow("End date:", endEdit);

    auto* layout = new QVBoxLayout(&window);
    layout->addLayout(form);
    layout->addWidget(calcButton);
    layout->addWidget(result);
    layout->addWidget(new QLabel("History:"));
    layout->addWidget(history);
    layout->addWidget(clearButton);

    // Runs only when Calculate is pressed.
    QObject::connect(calcButton, &QPushButton::clicked, [=]() {
        QDate start = startEdit->date();
        QDate end   = endEdit->date();
        qint64 days = start.daysTo(end);

        result->setText(QString("Days between: %1").arg(days));

        QString entry = QString("%1 to %2: %3 %4")
                            .arg(start.toString("MMMM d, yyyy"))
                            .arg(end.toString("MMMM d, yyyy"))
                            .arg(days)
                            .arg(qAbs(days) == 1 ? "day" : "days");
        history->insertItem(0, entry);  // newest on top
    });

    QObject::connect(clearButton, &QPushButton::clicked, [=]() {
        history->clear();
    });

    window.resize(360, 420);
    window.show();
    return app.exec();
}
