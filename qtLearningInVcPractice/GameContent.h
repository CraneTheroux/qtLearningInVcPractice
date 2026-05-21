#pragma once

#include <QWidget>
#include "ui_GameContent.h"

class GameContent : public QWidget
{
	Q_OBJECT

public:
	GameContent(QWidget *parent = nullptr);
	~GameContent();

private:
	Ui::GameContentClass ui;
};

