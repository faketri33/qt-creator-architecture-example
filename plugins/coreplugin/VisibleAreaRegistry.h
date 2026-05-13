//
// Created by Dmitriy on 5/13/26.
//

#ifndef MINIIDE_VISIBLEAREAREGISTRY_H
#define MINIIDE_VISIBLEAREAREGISTRY_H
#include <vector>


class FileContext;
class IVisibleAreaFactory;
class IVisibleArea;

class VisibleAreaRegistry {
public:
    void registerFactory(IVisibleAreaFactory* f);

    std::vector<IVisibleArea*> createAreas(FileContext* ctx) const;

private:
    std::vector<IVisibleAreaFactory*> m_factories;
};


#endif //MINIIDE_VISIBLEAREAREGISTRY_H
