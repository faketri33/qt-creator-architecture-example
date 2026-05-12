//
// Created by Dmitriy on 5/12/26.
//

#include "TextEditorPlugin.h"

#include <QApplication>
#include <QPlainTextEdit>
#include <QMainWindow>

static QPlainTextEdit* editor = nullptr;

bool TextEditorPlugin::initialize(PluginManager*)
{
    editor = new QPlainTextEdit();
    editor->setPlainText("Hello from dynamic plugin");

    // ищем MainWindow через parent (упрощение)
    for (QWidget* w : QApplication::topLevelWidgets()) {
        if (auto mw = qobject_cast<QMainWindow*>(w)) {
            mw->setCentralWidget(editor);
        }
    }

    return true;
}