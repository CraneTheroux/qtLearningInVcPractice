#include "GameContent.h"
#include<QPainter>
GameContent::GameContent(QWidget *parent)
	: QWidget(parent)
{
	ui.setupUi(this);
	
}
void GameContent::paintEvent(QPaintEvent* event) {
	QPainter painter(this);
	QPixmap pixmap(":/qtLearningInVcPractice/backgroundOfLevelChooce.png");
	painter.drawPixmap(0, 0, this->width(), this->height(), pixmap);
}
GameContent::~GameContent()
{}

