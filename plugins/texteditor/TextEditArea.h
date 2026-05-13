//
// Created by Dmitriy on 5/13/26.
//

#ifndef MINIIDE_TEXTEDITAREA_H
#define MINIIDE_TEXTEDITAREA_H

#include <QPlainTextEdit>

#include "../coreplugin/IVisibleArea.h"
#include "../coreplugin/FileContext.h"


class TextEditorArea : public IVisibleArea {
public:
    TextEditorArea() {
        m_edit = new QPlainTextEdit();

        m_edit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    }

    [[nodiscard]] QString title() const override { return "Editor"; }

    QWidget* widget() override { return m_edit; }

    void open(FileContext* ctx) override {
        m_edit->setPlainText(ctx->text);
    }

private:
    QPlainTextEdit* m_edit;
};

#endif //MINIIDE_TEXTEDITAREA_H
