//
// Created by Dmitriy on 5/12/26.
//

#include "PluginManager.h"

#include <QDir>
#include <QDebug>

void PluginManager::loadPlugins(const QString& root)
{
    QDir rootDir(root);

    auto files = rootDir.entryList(QDir::Dirs | QDir::NoDotAndDotDot);

    for (const QString& sub : files) {

        QDir subDir(rootDir.filePath(sub));

        for (const QString& file : subDir.entryList(QDir::Files)) {

            if (!file.endsWith(".dylib")) continue;

            QString full = subDir.filePath(file);

            QPluginLoader loader(full);

            QObject* obj = loader.instance();

            if (!obj) {
                qDebug() << "FAILED:" << loader.errorString();
                continue;
            }

            auto plugin = qobject_cast<IPlugin*>(obj);

            if (plugin)
                plugin->initialize(this);
        }
    }
}

void PluginManager::addObject(VisibleAreaRegistry * obj) {
    m_registry = obj;
}

VisibleAreaRegistry * PluginManager::registry() {
    return m_registry;
}
