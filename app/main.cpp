#include <QApplication>

#include "PluginManager.h"
#include "../buildconfig/BuildConfig.h"

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);

    PluginManager pm;

    // путь к папке с .so/.dll
    QString path = QCoreApplication::applicationDirPath();
    pm.loadPlugins(path + BuildConfig.DEFAULT_PLUGIN_PATH);

    return app.exec();
}
