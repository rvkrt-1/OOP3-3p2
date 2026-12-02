
#ifndef NUMBERS_H
#define NUMBERS_H

#include <QSettings>

class Number {
public:
    int minNum;
    int medNum;
    int maxNum;

    Number() {
        minNum = 0;
        medNum = 0;
        maxNum = 0;

        loadValues();
    }

    int getMin() { return minNum; }
    int getMed() { return medNum; }
    int getMax() { return maxNum; }

    void minCheck() {
        if (minNum > maxNum) maxNum = minNum;
        if (minNum > medNum) medNum = minNum;
    }

    void medCheck() {
        if (medNum > maxNum) medNum = maxNum;
        if (medNum < minNum) medNum = minNum;
    }

    void maxCheck() {
        if (maxNum < minNum) minNum = maxNum;
        if (maxNum < medNum) medNum = maxNum;
    }

    void setMin(int mn) {
        minNum = mn;
        minCheck();
        saveValues();
    }

    void setMed(int mn) {
        medNum = mn;
        medCheck();
        saveValues();
    }

    void setMax(int mn) {
        maxNum = mn;
        maxCheck();
        saveValues();
    }

    void saveValues() {
        QSettings settings("MyCompany", "MyApp");

        settings.setValue("minNum", minNum);
        settings.setValue("medNum", medNum);
        settings.setValue("maxNum", maxNum);
    }

    void loadValues() {
        QSettings settings("MyCompany", "MyApp");

        minNum = settings.value("minNum", 0).toInt();
        medNum = settings.value("medNum", 0).toInt();
        maxNum = settings.value("maxNum", 0).toInt();

        minCheck();
        medCheck();
    }

    ~Number() {}
};

#endif // NUMBERS_H
