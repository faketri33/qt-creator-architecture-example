#include <QApplication>

#include "DocumentSystem.h"
#include "../libs/extensionsystem/PluginManager.h"
#include "../buildconfig/BuildConfig.h"
#include "../plugins/coreplugin/MainWindow.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    app.setStyleSheet(R"(
        QTabWidget::pane {
            border: none;
            background: transparent;
            margin: 0px;
            padding: 0px;
        }
    )");

    PluginManager pm;

    // путь к папке с .so/.dll
    QString path = QCoreApplication::applicationDirPath() + BuildConfig.DEFAULT_PLUGIN_PATH;
    pm.loadPlugins(path);

    auto const mw = new Core::MainWindow(pm.registry());
    mw->show();

    DocumentSystem::instance().openFile("/Users/faketri/projects/main.cpp");

    return QApplication::exec();
}
