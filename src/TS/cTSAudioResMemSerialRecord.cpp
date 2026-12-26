#include <vector>
#include "IGZUnknown.h"

class cTSAudioResourceBuffer {  // guess
public:
    bool Read(void* dest, uint32 start, uint32 count);  // guess
    bool Write(const void* source, uint32 start, uint32 count);  // guess

    char mUnknown00[8];
    std::vector<unsigned char> mData;
    uint32 mLength;
};

class cGZPersistDBSerialRecord {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual bool GetFieldVoid(void* ptr, uint32 count);
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual bool SetFieldVoid(void* ptr, uint32 count);
    virtual uint32 GetSize();
    virtual void Unknown53();
    virtual uint32 GetPosition();  // guess
    virtual bool SeekAbsolute(uint32 position);  // guess
    virtual bool SeekRelative(long offset);  // guess

    uint32 mUnknown04[16];  // guess
};

class cTSAudioResourceMemorySerialRecord : public cGZPersistDBSerialRecord {
public:
    virtual bool GetFieldVoid(void* ptr, uint32 count);
    virtual bool SetFieldVoid(void* ptr, uint32 count);
    virtual uint32 GetSize();
    virtual bool SeekAbsolute(uint32 position);
    virtual bool SeekRelative(long offset);

    cTSAudioResourceBuffer* mBuffer;  // guess
    uint32 mPosition;                 // guess
};

bool cTSAudioResourceMemorySerialRecord::GetFieldVoid(void* ptr, uint32 count) {
    if (mBuffer) {
        uint32 position = mPosition;
        uint32 available = GetSize() - position;
        uint32 n = count < available ? count : available;
        if (n == count) {
            mBuffer->Read(ptr, position, n);
            mPosition += n;
            return true;
        }
    }
    return false;
}

bool cTSAudioResourceMemorySerialRecord::SetFieldVoid(void* ptr, uint32 count) {
    if (mBuffer) {
        uint32 position = mPosition;
        uint32 available = GetSize() - position;
        uint32 n = count < available ? count : available;
        if (n == count) {
            mBuffer->Write(ptr, position, n);
            mPosition += n;
            return true;
        }
    }
    return false;
}

uint32 cTSAudioResourceMemorySerialRecord::GetSize() {
    if (!mBuffer) return 0;
    return mBuffer->mLength;
}

bool cTSAudioResourceMemorySerialRecord::SeekAbsolute(uint32 position) {
    if (position >= GetSize()) return false;
    mPosition = position;
    return true;
}

bool cTSAudioResourceMemorySerialRecord::SeekRelative(long offset) {
    return SeekAbsolute(GetPosition() + offset);
}
