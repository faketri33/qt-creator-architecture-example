//
// Created by Dmitriy on 5/12/26.
//


#include "MainWindow.h"
#include "DocumentSystem.h"
#include "VisibleAreaRegistry.h"
#include "IVisibleArea.h"

#include <QVBoxLayout>

Core::MainWindow::MainWindow(VisibleAreaRegistry* area_registry, QWidget* parent)
    : QMainWindow(parent), area_registry_(area_registry)
{
    m_filesTabs = new QTabWidget(this);
    setCentralWidget(m_filesTabs);

    connect(&DocumentSystem::instance(),
            &DocumentSystem::documentOpened,
            this,
            &Core::MainWindow::onDocumentOpened);
}

void Core::MainWindow::onDocumentOpened(FileContext* ctx) {
    auto* page = new QWidget();
    auto* layout = new QVBoxLayout(page);

    layout->setContentsMargins(0, 0, 0, 0);
    layout->setSpacing(0);

    auto* innerTabs = new QTabWidget(page);

    layout->addWidget(innerTabs);

    const auto areas = area_registry_->createAreas(ctx);

    for (auto* area : areas) {
        area->open(ctx);
        innerTabs->addTab(area->widget(), area->title());
    }

    m_filesTabs->addTab(page, ctx->name);
}
