//
// Created by Dmitriy on 5/13/26.
//


#include "VisibleAreaRegistry.h"
#include "IVisibleAreaFactory.h"
#include "IVisibleArea.h"

void VisibleAreaRegistry::registerFactory(IVisibleAreaFactory* f)
{
    qDebug() << "register in:" << this;
    m_factories.push_back(f);
    qDebug() << "new size " << m_factories.size();
}

std::vector<IVisibleArea *> VisibleAreaRegistry::createAreas(FileContext *ctx) const {
    qDebug() << "size when create areas " << m_factories.size();
    std::vector<IVisibleArea *> areas;
    areas.reserve(m_factories.size());

    for (auto factory: m_factories) {
        const auto area = factory->create();
        area->open(ctx);
        areas.push_back(area);
    }

    return areas;
}
