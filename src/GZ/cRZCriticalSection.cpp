#include <windows.h>

#include <atomic>

class cRZCriticalSection {
public:
    virtual void CriticalSection00();

    // The recorded Lock and Unlock symbols are reversed. This entry acquires the lock.
    virtual void Unlock();  // guess
    virtual DWORD Lock();  // guess
    virtual void CriticalSection03();
    virtual DWORD CriticalSection04();
    virtual void CriticalSection05();

private:
    struct State {  // guess
        CRITICAL_SECTION mSection;
        std::atomic<DWORD> mLockCount;
    };

    State* mpState;
};

void cRZCriticalSection::Unlock() {
    State* state = mpState;
    EnterCriticalSection(&state->mSection);
    // The native lock serializes writers. Virtual slot 4 reads the count without acquiring it.
    const DWORD depth = state->mLockCount.load(std::memory_order_relaxed);
    state->mLockCount.store(depth + 1, std::memory_order_relaxed);
}

DWORD cRZCriticalSection::Lock() {
    State* state = mpState;
    const DWORD depth = state->mLockCount.load(std::memory_order_relaxed) - 1;
    state->mLockCount.store(depth, std::memory_order_relaxed);
    LeaveCriticalSection(&state->mSection);
    return depth;
}
