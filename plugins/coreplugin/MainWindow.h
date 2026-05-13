//
// Created by Dmitriy on 5/12/26.
//

#ifndef QT_ARCHITECTURE_TYPE_MAINWINDOW_H
#define QT_ARCHITECTURE_TYPE_MAINWINDOW_H
#include <QMainWindow>
#include <qtabwidget.h>

#include "IVisibleArea.h"
#include "VisibleAreaRegistry.h"


class IVisibleArea;
class FileContext;

namespace Core {
    class MainWindow : public QMainWindow {
        Q_OBJECT
    public:
        explicit MainWindow(VisibleAreaRegistry* area_registry, QWidget* parent = nullptr);

    private slots:
        void onDocumentOpened(FileContext* ctx);

    private:
        VisibleAreaRegistry* area_registry_;
        QTabWidget* m_filesTabs;
    };
}



#endif //QT_ARCHITECTURE_TYPE_MAINWINDOW_H
