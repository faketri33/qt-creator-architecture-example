//
// Created by Dmitriy on 5/12/26.
//

#ifndef QT_ARCHITECTURE_TYPE_IEDITOR_H
#define QT_ARCHITECTURE_TYPE_IEDITOR_H

#include <QWidget>
#include <QString>

namespace Core {

    class IEditor {
    public:
        virtual ~IEditor() = default;

        virtual QWidget* widget() = 0;
        [[nodiscard]] virtual QString name() const = 0;
    };

}
#endif //QT_ARCHITECTURE_TYPE_IEDITOR_H
