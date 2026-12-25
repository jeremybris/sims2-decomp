// cTSAudioMusicManager: the implementation functions behind the thread-safe public methods.
#include "cTSAudioMusicManager.h"

bool cTSAudioMusicManager::_Stop(uint32 type) {
    if (mTrackState) {
        cAutoPtr<cIGZUnknown> track;
        if (mTrackState->FindTrack(type, &track.mPtr)) {
            mTrackState->StopTrack(type);
            return true;
        }
    }
    return false;
}

void cTSAudioMusicManager::_StopAllStates() {
    for (std::list<cAutoPtr<cTSMusicState> >::iterator it = mStates.begin(), end = mStates.end(); it != end; ++it) {
        cAutoPtr<cTSMusicState> state(*it);
        state->Stop();
    }
}

void cTSAudioMusicManager::_QueueMusicState(uint32 state, bool immediate) {
    mQueuedState = state;
    mQueuedImmediate = immediate;
}

void cTSAudioMusicManager::_QueueMusicStart(uint32 type, const char* name) {
    mQueuedType = type;
    mQueuedName = name;
    if (!_IsCurrentStatePlaying()) _QueueDispatchCommands();
}

uint32 cTSAudioMusicManager::_QueueString(const char* text) {
    return HashNameHigh(text, true);
}

bool cTSAudioMusicManager::_IsCurrentStatePlaying() {
    return mCurrentState && mCurrentState->IsPlaying() ? true : false;
}
