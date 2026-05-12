//
// Created by Dmitriy on 5/12/26.
//

#ifndef QT_ARCHITECTURE_TYPE_TEXTEDITOR_H
#define QT_ARCHITECTURE_TYPE_TEXTEDITOR_H
#include "../coreplugin/editormanager/IEditor.h"

#include "../../app/IPlugin.h"

class TextEditorPlugin : public QObject, public IPlugin {
    Q_OBJECT
    Q_PLUGIN_METADATA(IID IPlugin_iid)
    Q_INTERFACES(IPlugin)

public:
    bool initialize(PluginManager* pm) override;
};


#endif //QT_ARCHITECTURE_TYPE_TEXTEDITOR_H
