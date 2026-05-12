//
// Created by Dmitriy on 5/12/26.
//

#ifndef QT_ARCHITECTURE_TYPE_EDITORMANAGER_H
#define QT_ARCHITECTURE_TYPE_EDITORMANAGER_H
#include <functional>

#include "./IEditor.h"

namespace Core {
    class EditorManager {
    public:
        using EditorFactory = std::function<IEditor*()>;

        void registerFactory(EditorFactory factory);

        [[nodiscard]] IEditor* createEditor() const;

    private:
        std::vector<EditorFactory> factories;
    };
}

#endif //QT_ARCHITECTURE_TYPE_EDITORMANAGER_H
