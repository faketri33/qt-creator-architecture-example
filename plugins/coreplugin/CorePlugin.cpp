//
// Created by Dmitriy on 5/12/26.
//

#include "CorePlugin.h"

#include "DocumentSystem.h"
#include "MainWindow.h"
#include "../../libs/extensionsystem/PluginManager.h"

namespace Core {

    bool CorePlugin::initialize(PluginManager* pm)
    {
        const auto registry = new VisibleAreaRegistry();
        pm->addObject(registry);

        return true;
    }
} // Core