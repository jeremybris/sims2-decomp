// The functions of cGZWinIMEProxy that keep a frame pointer.
#include "cGZWinIMEProxy.h"

bool cGZWinIMEProxy::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe98b2f57:
        *out = static_cast<cIGZMessageTarget*>(this);
        AddRef();
        return true;
    case 1:
    case 0x2ac44ae9:
        *out = this;
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cGZWinIMEProxy::OnTick(uint32 unknown) {
    if ((++mTickCount & 3) == 0 && mWinMgr && mContext) {
        cIGZWin* focus = mWinMgr->GetWin37();
        if (mpFocus != focus || (mTickCount & 7) == 0) {
            bool busy = mbUnknown40;
            mpFocus = focus;
            mY = mX = 0x7fffffff;
            if (!busy) {
                {
                    cWinQueryRef first, second, third;
                    if (mpFocus && (mpFocus->QueryInterface(0x231a1c57, first.AsPPVoid()) ||
                                  mpFocus->QueryInterface(0x2ac44a90, second.AsPPVoid()) ||
                                  mpFocus->QueryInterface(0x2ac44a93, third.AsPPVoid())))
                        busy = true;
                }
                if (!busy) {
                    cGZMessage message = {0xbe10a20, 0, 2, 2};
                    mServer->MessageSend(&message);
                    if (message.mData1) {
                        mX = message.mData2;
                        mY = message.mData3;
                    } else if (mContext->IsCompositionActive()) {
                        mContext->SetCompositionActive(false);
                    }
                }
            }
        }
    }
    return true;
}

void cGZWinIMEProxy::EndCandidateList() {
    if (mCandidateListWin) {
        cWinMgrRef winMgr;
        cIGZWin* window = mCandidateListWin->AsWin();
        winMgr->DestroyWindow(window);
        mCandidateListWin = 0;
    }
}

void cGZWinIMEProxy::EndComposition() {
    if (mCompositionWin) {
        cWinMgrRef winMgr;
        cIGZWin* window = mCompositionWin->AsWin();
        winMgr->DestroyWindow(window);
        mCompositionWin = 0;
    }
}
