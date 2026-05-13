//
// Created by Dmitriy on 5/12/26.
//

#include "TextEditorPlugin.h"

#include "TextEditorFactory.h"
#include "PluginManager.h"
#include "VisibleAreaRegistry.h"


bool TextEditorPlugin::initialize(PluginManager* pm)
{
    qDebug() << "TextEditorPlugin initialized";
    pm->registry()->registerFactory(new TextEditorFactory());
    qDebug() << "TextEditor registered factory";

    return true;
}
