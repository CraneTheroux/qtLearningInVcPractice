#pragma once

#include <QWidget>
#include "ui_GameContent.h"

class GameContent : public QWidget
{
	Q_OBJECT

public:
	GameContent(QWidget *parent = nullptr);
	void paintEvent(QPaintEvent* event) override;

	~GameContent();

private:
	Ui::GameContentClass ui;
};

