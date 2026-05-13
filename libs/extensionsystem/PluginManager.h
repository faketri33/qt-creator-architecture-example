//
// Created by Dmitriy on 5/12/26.
//

#ifndef QT_ARCHITECTURE_TYPE_PLUGINMANAGER_H
#define QT_ARCHITECTURE_TYPE_PLUGINMANAGER_H


#include "IPlugin.h"
#include <QObject>
#include <QVector>
#include <QPluginLoader>

class VisibleAreaRegistry;

class PluginManager : public QObject {
    Q_OBJECT
public:
    void loadPlugins(const QString& path);
    void addObject(VisibleAreaRegistry* obj);
    [[nodiscard]] VisibleAreaRegistry* registry();

private:
    VisibleAreaRegistry* m_registry;
    QVector<IPlugin*> m_plugins;
    QVector<QPluginLoader*> m_loaders;
};



#endif //QT_ARCHITECTURE_TYPE_PLUGINMANAGER_H
