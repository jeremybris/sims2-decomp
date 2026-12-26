// cTSUserToolGroundCursor: a build tool that shows an effect as its cursor on the ground.
#include "cTSUserTool.h"

void cTSUserToolGroundCursor::StopCursor() {  // guess
    if (mCursor) {
        mCursor->SetHidden(true);
        mCursor->SetPaused(true);
    }
}

bool cTSUserToolGroundCursor::IsCursorLoaded() {  // guess
    if (mCursor) return mCursor->IsLoaded();
    return true;
}

void cTSUserToolGroundCursor::RotateCursor(const cQuaternion& rotation) {  // guess
    SetEffectRotation(rotation, mCursor);
}

void cTSUserToolGroundCursor::MoveCursor(const cPosition* position) {  // guess
    SetEffectPosition(position, mCursor);
}

void cTSUserToolGroundCursor::SetCursorEffect(const char* name) {  // guess
    RestartEffect(name, mCursor.AsPPObj());
}

void cTSUserToolGroundCursor::SetCursorScale(float scale) {  // guess
    if (mCursor) {
        cTransform transform;
        mCursor->GetTransform(transform);
        transform.mChanges++;
        transform.mScale = scale;
        mCursor->SetTransform(transform);
    }
}
