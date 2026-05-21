#include "CoinGame.h"
#include"GameContent.h"
CoinGame::CoinGame(QWidget *parent)
	: QWidget(parent)
{
	ui.setupUi(this);
	this->setWindowTitle("CoinGame");
	this->setWindowIcon(QIcon(":/qtLearningInVcPractice/coin.png"));
	startTheGame(ui.startButton);
	exitTheGame(ui.exitButton);
	paintEvent(nullptr);
}
void CoinGame::paintEvent(QPaintEvent* event) {
	QPainter painter(this);
	QPixmap pixmap(":/qtLearningInVcPractice/background.png");
	painter.drawPixmap(0, 0, this->width(), this->height(), pixmap);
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

