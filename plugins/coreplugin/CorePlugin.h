//
// Created by Dmitriy on 5/12/26.
//

#ifndef QT_ARCHITECTURE_TYPE_COREPLUGIN_H
#define QT_ARCHITECTURE_TYPE_COREPLUGIN_H

#include "../../libs/extensionsystem/IPlugin.h"

namespace Core {

    class CorePlugin : public QObject, public IPlugin {
        Q_OBJECT
        Q_PLUGIN_METADATA(IID IPlugin_iid)
        Q_INTERFACES(IPlugin)

    public:
        bool initialize(PluginManager* pm) override;
    };
} // Core

#endif //QT_ARCHITECTURE_TYPE_COREPLUGIN_H
