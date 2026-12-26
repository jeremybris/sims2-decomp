// cTSUserToolBase and cTSUserToolOneButton: mouse handling shared by the build and buy tools.
#include "cTSUserTool.h"

bool cTSUserToolBase::ToolUnknown07(bool active) {  // guess
    if (!active && mMouseCaptured) ReleaseMouse();
    return true;
}

void cTSUserToolBase::CaptureMouse() {  // guess
    if (!mMouseCaptured) {
        cTSUserToolHost* host = mHost;
        mMouseCaptured = true;
        cIGZWindow* main = host->GetWindow()->GetMainWindow();
        main->CaptureMouse(host->GetWindow());
    }
}

bool cTSUserToolOneButton::ToolUnknown07(bool active) {  // guess
    if (active)
        CallHost19();
    else
        ButtonUnknown49();
    return true;
}

bool cTSUserToolOneButton::ToolUnknown09(int a1, int button, const cRZPoint* point, bool a4) {  // guess
    switch (button) {
    case 1:
        return ButtonUnknown46(point);
    case 2:
        return ButtonUnknown47(point);
    default:
        return false;
    }
}
