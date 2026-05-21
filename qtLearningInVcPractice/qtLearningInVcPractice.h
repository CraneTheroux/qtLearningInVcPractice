#pragma once

#include <QtWidgets/QWidget>
#include "ui_qtLearningInVcPractice.h"

class qtLearningInVcPractice : public QWidget
{
    Q_OBJECT

public:
    qtLearningInVcPractice(QWidget *parent = nullptr);
    ~qtLearningInVcPractice();

private:
    Ui::qtLearningInVcPracticeClass ui;
};

