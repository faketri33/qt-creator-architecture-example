//
// Created by Dmitriy on 5/12/26.
//

#ifndef QT_ARCHITECTURE_TYPE_IPLUGIN_H
#define QT_ARCHITECTURE_TYPE_IPLUGIN_H

#include <QObject>

class PluginManager;

class IPlugin {
public:
    virtual ~IPlugin() = default;

    virtual bool initialize(PluginManager* pm) = 0;
};

#define IPlugin_iid "mini.ide.plugin"

Q_DECLARE_INTERFACE(IPlugin, IPlugin_iid);


#endif //QT_ARCHITECTURE_TYPE_IPLUGIN_H
