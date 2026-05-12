//
// Created by Dmitriy on 5/12/26.
//

#include "CorePlugin.h"
#include <QMainWindow>

namespace Core {

    static QMainWindow* g_window = nullptr;

    bool CorePlugin::initialize(PluginManager*)
    {
        g_window = new QMainWindow();
        g_window->resize(900, 600);
        g_window->show();

        return true;
    }
} // Core