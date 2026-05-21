#include "qtLearningInVcPractice.h"
#include <QtWidgets/QApplication>
#include"CoinGame.h"
int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    CoinGame game;
    game.show();
    return app.exec();
}
