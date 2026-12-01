#pragma once

#include <QApplication>

#include "util/duration.h"
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
#include "util/parented_ptr.h"
#endif

class ControlProxy;
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
namespace mixxx {
class TouchLongPressFilter;
}
#endif

class MixxxApplication : public QApplication {
    Q_OBJECT
  public:
    MixxxApplication(int& argc, char** argv);
    ~MixxxApplication() override = default;

    bool notify(QObject*, QEvent*) override;

    void setNotifyWarningThreshold(int threshold);

  private:
    bool touchIsRightButton();
    void registerMetaTypes();

    int m_rightPressedButtons;
    ControlProxy* m_pTouchShift;
    bool m_isDeveloper;
    mixxx::Duration m_eventNotifyExecTimeWarningThreshold;
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
    parented_ptr<mixxx::TouchLongPressFilter> m_pTouchLongPressFilter;
#endif
};
