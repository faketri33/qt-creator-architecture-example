//
// Created by Dmitriy on 5/13/26.
//

#ifndef MINIIDE_IVISIBLEAREAFACTORY_H
#define MINIIDE_IVISIBLEAREAFACTORY_H

class FileContext;
class IVisibleArea;

class IVisibleAreaFactory {
public:
    virtual ~IVisibleAreaFactory() = default;

    virtual bool supports(FileContext* ctx) = 0;
    virtual IVisibleArea* create() = 0;
};

#endif //MINIIDE_IVISIBLEAREAFACTORY_H
