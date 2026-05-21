#pragma once
#include<QPixmap>
#include<QPainter>
#include <QWidget>
#include "ui_CoinGame.h"

class CoinGame : public QWidget
{
	Q_OBJECT

public:
	CoinGame(QWidget *parent = nullptr);
	void exitTheGame(QPushButton *button);
	void paintEvent(QPaintEvent* event) override;
	void startTheGame(QPushButton* button);
	~CoinGame();

private:
	Ui::CoinGameClass ui;
};

