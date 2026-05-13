//
// Created by Dmitriy on 5/13/26.
//

#ifndef MINIIDE_DOCUMENTSYSTEM_H
#define MINIIDE_DOCUMENTSYSTEM_H


#include <QObject>
#include "FileContext.h"

class DocumentSystem : public QObject {
    Q_OBJECT

public:
    static DocumentSystem& instance();

    void openFile(const QString& path);

    signals:
        void documentOpened(FileContext* ctx);

private:
    DocumentSystem() = default;
};



#endif //MINIIDE_DOCUMENTSYSTEM_H
