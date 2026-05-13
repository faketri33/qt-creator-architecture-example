//
// Created by Dmitriy on 5/13/26.
//


#include "DocumentSystem.h"
#include <QFileInfo>

DocumentSystem& DocumentSystem::instance() {
    static DocumentSystem inst;
    return inst;
}

void DocumentSystem::openFile(const QString& path)
{
    auto* ctx = new FileContext();
    ctx->path = path;
    ctx->name = QFileInfo(path).fileName();

    QFile f(path);
    QString data;
    qDebug() << "File open path " << path;

    if (f.exists()) qDebug() << "File exists";

    if (f.open(QIODeviceBase::ReadOnly))
        data = f.readAll();

    f.close();

    ctx->text = data;

    emit documentOpened(ctx);
}