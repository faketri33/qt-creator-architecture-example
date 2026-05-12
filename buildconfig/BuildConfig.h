//
// Created by Dmitriy on 5/12/26.
//

#ifndef MINIIDE_BUILDCONFIG_H
#define MINIIDE_BUILDCONFIG_H
#include <QString>


class Config {
public:
    Config();

    QString DEFAULT_PLUGIN_PATH;
};

extern const Config BuildConfig;


#endif //MINIIDE_BUILDCONFIG_H
