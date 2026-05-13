//
// Created by Dmitriy on 5/13/26.
//

#ifndef MINIIDE_VISIBLEAREA_H
#define MINIIDE_VISIBLEAREA_H

#include <QWidget>
#include <QString>

class QWidget;
class FileContext;

class IVisibleArea {
public:
    virtual ~IVisibleArea() = default;

    virtual QString title() const = 0;
    virtual QWidget* widget() = 0;
    virtual void open(FileContext* ctx) = 0;
};

#endif //MINIIDE_VISIBLEAREA_H
