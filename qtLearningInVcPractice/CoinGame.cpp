#include "CoinGame.h"
#include"GameContent.h"
CoinGame::CoinGame(QWidget *parent)
	: QWidget(parent)
{
	ui.setupUi(this);
	startTheGame(ui.startButton);
	exitTheGame(ui.exitButton);

}

void CoinGame::startTheGame(QPushButton* button) {
	connect(button, &QPushButton::clicked, this, [=]() {
		GameContent *gameContent = new GameContent;
		gameContent->show();
	});
}
void CoinGame::exitTheGame(QPushButton*Button) {
	connect(Button, &QPushButton::clicked, this, [=]() {
		this->close();
		
		});

}
CoinGame::~CoinGame()
{

}

