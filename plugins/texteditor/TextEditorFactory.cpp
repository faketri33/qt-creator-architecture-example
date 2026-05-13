//
// Created by Dmitriy on 5/13/26.
//

#include "TextEditorFactory.h"

#include <QVBoxLayout>

#include "TextEditArea.h"

bool TextEditorFactory::supports(FileContext *ctx) {
    return true;
}

IVisibleArea * TextEditorFactory::create() {
    return new TextEditorArea();
}
