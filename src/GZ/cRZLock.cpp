// cRZAutoLock: unlocks its lock when it goes away.
class cRZLock {  // guess
public:
    virtual void Lock0();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
};

class cRZAutoLock {
public:
    cRZAutoLock(cRZLock* lock);
    virtual ~cRZAutoLock() { mpLock->Unlock(); }

    cRZLock* mpLock;  // guess
};

cRZAutoLock::cRZAutoLock(cRZLock* lock) : mpLock(lock) {
    mpLock->Lock();
}
