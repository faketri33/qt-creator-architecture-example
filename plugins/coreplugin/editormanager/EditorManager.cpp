//
// Created by Dmitriy on 5/12/26.
//


#include "EditorManager.h"


namespace Core {
    void EditorManager::registerFactory(EditorFactory factory) {
        factories.push_back(factory);
    }

    IEditor* EditorManager::createEditor() const {
        if (factories.empty())
            return nullptr;

        return factories[0]();
    }
}