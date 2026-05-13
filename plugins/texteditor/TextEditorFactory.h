//
// Created by Dmitriy on 5/13/26.
//

#ifndef MINIIDE_TEXTEDITORFACTORY_H
#define MINIIDE_TEXTEDITORFACTORY_H
#include "IVisibleAreaFactory.h"


class TextEditorFactory : public IVisibleAreaFactory{
public:
    bool supports(FileContext *ctx) override;

    IVisibleArea * create() override;
};



#endif //MINIIDE_TEXTEDITORFACTORY_H
