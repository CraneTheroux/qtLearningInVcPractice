#pragma once

#include <QWidget>
#include "ui_CoinGame.h"

class CoinGame : public QWidget
{
	Q_OBJECT

public:
	CoinGame(QWidget *parent = nullptr);
	void exitTheGame(QPushButton *button);
	void startTheGame(QPushButton* button);
	~CoinGame();

private:
	Ui::CoinGameClass ui;
};

