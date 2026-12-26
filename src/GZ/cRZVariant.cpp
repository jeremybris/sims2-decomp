#include <string.h>
#include "cRZString.h"

typedef signed char int8;
typedef unsigned char uint8;
typedef __int64 int64;
typedef unsigned __int64 uint64;

class cIGZVariant : public cIGZUnknown {
public:
    virtual void Unknown0C() = 0;
    virtual void Unknown10() = 0;
    virtual bool IsUndefined() const = 0;
    virtual bool Erase() = 0;
    virtual bool CopyFrom(const cIGZVariant& that) = 0;
    virtual bool CreateCopy(cIGZVariant** out) const = 0;
    virtual void Unknown24() = 0;
    virtual bool GetValBool(bool& val) const = 0;
    virtual bool GetValBool() const = 0;
    virtual void Unknown30() = 0;
    virtual bool GetValUint8(uint8& val) const = 0;
    virtual uint8 GetValUint8() const = 0;
    virtual void Unknown3C() = 0;
    virtual bool GetValSint8(int8& val) const = 0;
    virtual int8 GetValSint8() const = 0;
    virtual void Unknown48() = 0;
    virtual bool GetValUint16(uint16& val) const = 0;
    virtual uint16 GetValUint16() const = 0;
    virtual void Unknown54() = 0;
    virtual bool GetValSint16(short& val) const = 0;
    virtual short GetValSint16() const = 0;
    virtual void Unknown60() = 0;
    virtual bool GetValUint32(unsigned long& val) const = 0;
    virtual unsigned long GetValUint32() const = 0;
    virtual void Unknown6C() = 0;
    virtual bool GetValSint32(long& val) const = 0;
    virtual long GetValSint32() const = 0;
    virtual void Unknown78() = 0;
    virtual bool GetValUint64(uint64& val) const = 0;
    virtual uint64 GetValUint64() const = 0;
    virtual void SetValUint64(uint64 val) = 0;
    virtual bool GetValSint64(int64& val) const = 0;
    virtual int64 GetValSint64() const = 0;
    virtual void SetValSint64(int64 val) = 0;
    virtual bool GetValFloat32(float& val) const = 0;
    virtual float GetValFloat32() const = 0;
    virtual void SetValFloat32(float val) = 0;
    virtual bool GetValFloat64(double& val) const = 0;
    virtual double GetValFloat64() const = 0;
    virtual void SetValFloat64(double val) = 0;
    virtual bool GetValChar(char& val) const = 0;
    virtual char GetValChar() const = 0;
    virtual void UnknownB4() = 0;
    virtual bool GetValRZUnicodeChar(uint16& val) const = 0;
    virtual uint16 GetValRZUnicodeChar() const = 0;
    virtual void UnknownC0() = 0;
    virtual bool GetValRZChar(char& val) const = 0;
    virtual char GetValRZChar() const = 0;
    virtual void UnknownCC() = 0;
    virtual bool GetValVoidPtr(void*& val) const = 0;
    virtual void* GetValVoidPtr() const = 0;
    virtual void UnknownD8() = 0;
    virtual bool CreateValString(cIGZString** out, unsigned long flags, char delimiter) const = 0;
    virtual void UnknownE0() = 0;
    virtual void SetValString(const cIGZString& str) = 0;
    virtual bool SetFromString(const cIGZString& str, unsigned long type, unsigned long count, char delimiter) = 0;
    virtual bool GetValVoid(void* val, unsigned long& count) const = 0;
    virtual void SetValVoid(const void* val, unsigned long count) = 0;
    virtual cIGZUnknown* GetValUnknown() const = 0;
    virtual void UnknownF8() = 0;
    virtual void UnknownFC() = 0;
    virtual bool operator==(const cIGZVariant& that) const = 0;
    virtual bool operator!=(const cIGZVariant& that) const = 0;
    virtual cIGZVariant& operator=(const cIGZVariant& that) = 0;
    virtual void Unknown10C() = 0;
    virtual void Unknown110() = 0;
    virtual void Unknown114() = 0;
    virtual void Unknown118() = 0;
    virtual void Unknown11C() = 0;
    virtual void Unknown120() = 0;
    virtual void Unknown124() = 0;
    virtual void Unknown128() = 0;
    virtual void Unknown12C() = 0;
    virtual void Unknown130() = 0;
    virtual void Unknown134() = 0;
    virtual void Unknown138() = 0;
    virtual void Unknown13C() = 0;
    virtual void Unknown140() = 0;
    virtual void Unknown144() = 0;
    virtual void Unknown148() = 0;
    virtual void Unknown14C() = 0;
    virtual void Unknown150() = 0;
    virtual void Unknown154() = 0;
    virtual void Unknown158() = 0;
    virtual void Unknown15C() = 0;
    virtual void Unknown160() = 0;
    virtual void Unknown164() = 0;
    virtual void Unknown168() = 0;
    virtual void Unknown16C() = 0;
    virtual void Unknown170() = 0;
    virtual void Unknown174() = 0;
    virtual void Unknown178() = 0;
    virtual void Unknown17C() = 0;
    virtual void Unknown180() = 0;
    virtual void RefBool(const bool* val, unsigned long count) = 0;
    virtual void Unknown188() = 0;
    virtual void RefUint8(const uint8* val, unsigned long count) = 0;
    virtual void Unknown190() = 0;
    virtual void RefSint8(const int8* val, unsigned long count) = 0;
    virtual void Unknown198() = 0;
    virtual void RefUint16(const uint16* val, unsigned long count) = 0;
    virtual void Unknown1A0() = 0;
    virtual void RefSint16(const short* val, unsigned long count) = 0;
    virtual void Unknown1A8() = 0;
    virtual void RefUint32(const unsigned long* val, unsigned long count) = 0;
    virtual void Unknown1B0() = 0;
    virtual void RefSint32(const long* val, unsigned long count) = 0;
    virtual void Unknown1B8() = 0;
    virtual void RefUint64(const uint64* val, unsigned long count) = 0;
    virtual void Unknown1C0() = 0;
    virtual void RefSint64(const int64* val, unsigned long count) = 0;
    virtual void Unknown1C8() = 0;
    virtual void RefFloat32(const float* val, unsigned long count) = 0;
    virtual void Unknown1D0() = 0;
    virtual void RefFloat64(const double* val, unsigned long count) = 0;
    virtual void Unknown1D8() = 0;
    virtual void RefChar(const char* val, unsigned long count) = 0;
    virtual void Unknown1E0() = 0;
    virtual void RefRZUnicodeChar(const uint16* val, unsigned long count) = 0;
    virtual void Unknown1E8() = 0;
    virtual void RefRZChar(const char* val, unsigned long count) = 0;
    virtual void Unknown1F0() = 0;
    virtual void RefVoidPtr(void* const* val, unsigned long count) = 0;
    virtual void Unknown1F8() = 0;
    virtual void RefVoid(const void* val, unsigned long count) = 0;
    virtual void Unknown200() = 0;
    virtual void Unknown204() = 0;
    virtual void Unknown208() = 0;
    virtual void Unknown20C() = 0;
};

// The value union is only 4-byte aligned in the object, so 8-byte members are read by cast.
struct tagRZVariant {
    union Value {
        bool b;
        uint8 u8;
        int8 s8;
        uint16 u16;
        short s16;
        unsigned long u32;
        long s32;
        float f32;
        char c;
        void* p;
        unsigned long words[2];
    } mValue;
    uint16 mRefCount;
    uint16 mType;
    unsigned long mCount;
};

class cRZVariant : public cIGZVariant, public tagRZVariant {
public:
    cRZVariant();
    cRZVariant(const cRZVariant& that);
    cRZVariant(bool val);
    cRZVariant(uint8 val);
    cRZVariant(uint16 val);
    cRZVariant(unsigned long val);
    cRZVariant(unsigned int val);
    cRZVariant(long val);
    cRZVariant(uint64 val);
    cRZVariant(float val);
    cRZVariant(double val);
    cRZVariant(void* val);

    virtual bool QueryInterface(uint32 iid, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown0C();
    virtual void Unknown10();
    virtual bool IsUndefined() const;
    virtual bool Erase();
    virtual bool CopyFrom(const cIGZVariant& that);
    virtual bool CreateCopy(cIGZVariant** out) const;
    virtual void Unknown24();
    virtual bool GetValBool(bool& val) const;
    virtual bool GetValBool() const;
    virtual void Unknown30();
    virtual bool GetValUint8(uint8& val) const;
    virtual uint8 GetValUint8() const;
    virtual void Unknown3C();
    virtual bool GetValSint8(int8& val) const;
    virtual int8 GetValSint8() const;
    virtual void Unknown48();
    virtual bool GetValUint16(uint16& val) const;
    virtual uint16 GetValUint16() const;
    virtual void Unknown54();
    virtual bool GetValSint16(short& val) const;
    virtual short GetValSint16() const;
    virtual void Unknown60();
    virtual bool GetValUint32(unsigned long& val) const;
    virtual unsigned long GetValUint32() const;
    virtual void Unknown6C();
    virtual bool GetValSint32(long& val) const;
    virtual long GetValSint32() const;
    virtual void Unknown78();
    virtual bool GetValUint64(uint64& val) const;
    virtual uint64 GetValUint64() const;
    virtual void SetValUint64(uint64 val);
    virtual bool GetValSint64(int64& val) const;
    virtual int64 GetValSint64() const;
    virtual void SetValSint64(int64 val);
    virtual bool GetValFloat32(float& val) const;
    virtual float GetValFloat32() const;
    virtual void SetValFloat32(float val);
    virtual bool GetValFloat64(double& val) const;
    virtual double GetValFloat64() const;
    virtual void SetValFloat64(double val);
    virtual bool GetValChar(char& val) const;
    virtual char GetValChar() const;
    virtual void UnknownB4();
    virtual bool GetValRZUnicodeChar(uint16& val) const;
    virtual uint16 GetValRZUnicodeChar() const;
    virtual void UnknownC0();
    virtual bool GetValRZChar(char& val) const;
    virtual char GetValRZChar() const;
    virtual void UnknownCC();
    virtual bool GetValVoidPtr(void*& val) const;
    virtual void* GetValVoidPtr() const;
    virtual void UnknownD8();
    virtual bool CreateValString(cIGZString** out, unsigned long flags, char delimiter) const;
    virtual void UnknownE0();
    virtual void SetValString(const cIGZString& str);
    virtual bool SetFromString(const cIGZString& str, unsigned long type, unsigned long count, char delimiter);
    virtual bool GetValVoid(void* val, unsigned long& count) const;
    virtual void SetValVoid(const void* val, unsigned long count);
    virtual cIGZUnknown* GetValUnknown() const;
    virtual void UnknownF8();
    virtual void UnknownFC();
    virtual bool operator==(const cIGZVariant& that) const;
    virtual bool operator!=(const cIGZVariant& that) const;
    virtual cIGZVariant& operator=(const cIGZVariant& that);
    virtual void Unknown10C();
    virtual void Unknown110();
    virtual void Unknown114();
    virtual void Unknown118();
    virtual void Unknown11C();
    virtual void Unknown120();
    virtual void Unknown124();
    virtual void Unknown128();
    virtual void Unknown12C();
    virtual void Unknown130();
    virtual void Unknown134();
    virtual void Unknown138();
    virtual void Unknown13C();
    virtual void Unknown140();
    virtual void Unknown144();
    virtual void Unknown148();
    virtual void Unknown14C();
    virtual void Unknown150();
    virtual void Unknown154();
    virtual void Unknown158();
    virtual void Unknown15C();
    virtual void Unknown160();
    virtual void Unknown164();
    virtual void Unknown168();
    virtual void Unknown16C();
    virtual void Unknown170();
    virtual void Unknown174();
    virtual void Unknown178();
    virtual void Unknown17C();
    virtual void Unknown180();
    virtual void RefBool(const bool* val, unsigned long count);
    virtual void Unknown188();
    virtual void RefUint8(const uint8* val, unsigned long count);
    virtual void Unknown190();
    virtual void RefSint8(const int8* val, unsigned long count);
    virtual void Unknown198();
    virtual void RefUint16(const uint16* val, unsigned long count);
    virtual void Unknown1A0();
    virtual void RefSint16(const short* val, unsigned long count);
    virtual void Unknown1A8();
    virtual void RefUint32(const unsigned long* val, unsigned long count);
    virtual void Unknown1B0();
    virtual void RefSint32(const long* val, unsigned long count);
    virtual void Unknown1B8();
    virtual void RefUint64(const uint64* val, unsigned long count);
    virtual void Unknown1C0();
    virtual void RefSint64(const int64* val, unsigned long count);
    virtual void Unknown1C8();
    virtual void RefFloat32(const float* val, unsigned long count);
    virtual void Unknown1D0();
    virtual void RefFloat64(const double* val, unsigned long count);
    virtual void Unknown1D8();
    virtual void RefChar(const char* val, unsigned long count);
    virtual void Unknown1E0();
    virtual void RefRZUnicodeChar(const uint16* val, unsigned long count);
    virtual void Unknown1E8();
    virtual void RefRZChar(const char* val, unsigned long count);
    virtual void Unknown1F0();
    virtual void RefVoidPtr(void* const* val, unsigned long count);
    virtual void Unknown1F8();
    virtual void RefVoid(const void* val, unsigned long count);
    virtual void Unknown200();
    virtual void Unknown204();
    virtual void Unknown208();
    virtual void Unknown20C();
    virtual ~cRZVariant();

    static bool ConvertTypes(const cRZVariant& from, cRZVariant& to);

    void Destroy();
    void set_val_Uint64(uint64 val);  // guess
    void set_val_Sint64(int64 val);  // guess
    void set_val_Float32(float val);  // guess
    void set_val_Float64(double val);  // guess
    bool get_val_String(cIGZString& str, unsigned long flags, char delimiter) const;
    bool SetArrayFromString(const cIGZString& str, unsigned long type, unsigned long count,
                            char delimiter);
    bool SetValueFromString(const cIGZString& str, unsigned long type);
};

cRZVariant::cRZVariant(bool val) {
    mValue.words[0] = 0;
    mValue.b = val;
    mType = 1;
    mRefCount = 0;
    mValue.words[1] = 0;
    mCount = 0;
}

cRZVariant::cRZVariant(uint8 val) {
    mValue.words[0] = 0;
    mValue.u8 = val;
    mType = 2;
    mRefCount = 0;
    mValue.words[1] = 0;
    mCount = 0;
}

cRZVariant::cRZVariant(uint16 val) {
    mValue.words[0] = 0;
    mValue.u16 = val;
    mType = 4;
    mRefCount = 0;
    mValue.words[1] = 0;
    mCount = 0;
}

cRZVariant::cRZVariant(unsigned int val) {
    mValue = Value();
    mValue.u32 = val;
    mType = 6;
    mRefCount = 0;
    mCount = 0;
}

cRZVariant::cRZVariant(long val) {
    mValue = Value();
    mValue.s32 = val;
    mType = 7;
    mRefCount = 0;
    mCount = 0;
}

cRZVariant::cRZVariant(uint64 val) {
    mCount = 0;
    memcpy(&mValue, &val, sizeof(val));
    mType = 8;
    mRefCount = 0;
}

cRZVariant::cRZVariant(float val) {
    mValue = Value();
    mType = 10;
    mRefCount = 0;
    mValue.f32 = val;
    mCount = 0;
}

bool cRZVariant::QueryInterface(uint32 iid, void** out) {
    switch (iid) {
    case 1:
    case 0x60fd4d2b:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZVariant::AddRef() {
    return ++mRefCount;
}

uint32 cRZVariant::Release() {
    if (mRefCount > 1) {
        return --mRefCount;
    }
    delete this;
    return 0;
}

bool cRZVariant::IsUndefined() const {
    return mType == 0;
}

void cRZVariant::Destroy() {
    if (mType & 0x8000) {
        delete[] static_cast<uint8*>(mValue.p);
    } else if (mType == 0x10 && mValue.p) {
        static_cast<cIGZUnknown*>(mValue.p)->Release();
    }
    mValue.words[0] = 0;
    mValue.words[1] = 0;
    mType = 0;
    mCount = 0;
}

bool cRZVariant::Erase() {
    Destroy();
    return true;
}

bool cRZVariant::CreateCopy(cIGZVariant** out) const {
    cRZVariant* copy = new cRZVariant(*this);
    copy->AddRef();
    *out = copy;
    return true;
}

bool cRZVariant::GetValBool() const {
    bool val = 0;
    GetValBool(val);
    return val;
}

bool cRZVariant::GetValBool(bool& val) const {
    if (mType == 1) {
        val = mValue.b;
        return true;
    }
    bool result;
    cRZVariant temp(false);
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.b;
        result = true;
    } else {
        result = false;
    }
    return result;
}

uint8 cRZVariant::GetValUint8() const {
    uint8 val = 0;
    GetValUint8(val);
    return val;
}

bool cRZVariant::GetValUint8(uint8& val) const {
    if (mType == 2) {
        val = mValue.u8;
        return true;
    }
    cRZVariant temp((uint8)0);
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.u8;
        result = true;
    }
    return result;
}

int8 cRZVariant::GetValSint8() const {
    int8 val = 0;
    GetValSint8(val);
    return val;
}

bool cRZVariant::GetValSint8(int8& val) const {
    if (mType == 3) {
        val = mValue.s8;
        return true;
    }
    cRZVariant temp;
    temp.mType = 3;
    temp.mValue.s8 = 0;
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.s8;
        result = true;
    }
    return result;
}

uint16 cRZVariant::GetValUint16() const {
    uint16 val = 0;
    GetValUint16(val);
    return val;
}

bool cRZVariant::GetValUint16(uint16& val) const {
    if (mType == 4) {
        val = mValue.u16;
        return true;
    }
    cRZVariant temp((uint16)0);
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.u16;
        result = true;
    }
    return result;
}

short cRZVariant::GetValSint16() const {
    short val = 0;
    GetValSint16(val);
    return val;
}

bool cRZVariant::GetValSint16(short& val) const {
    if (mType == 5) {
        val = mValue.s16;
        return true;
    }
    bool result;
    cRZVariant temp;
    temp.mType = 5;
    temp.mValue.s16 = 0;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.s16;
        result = true;
    } else {
        result = false;
    }
    return result;
}

unsigned long cRZVariant::GetValUint32() const {
    unsigned long val = 0;
    GetValUint32(val);
    return val;
}

bool cRZVariant::GetValUint32(unsigned long& val) const {
    if (mType == 6) {
        val = mValue.u32;
        return true;
    }
    cRZVariant temp((unsigned long)0);
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.u32;
        result = true;
    }
    return result;
}

long cRZVariant::GetValSint32() const {
    long val = 0;
    GetValSint32(val);
    return val;
}

bool cRZVariant::GetValSint32(long& val) const {
    if (mType == 7) {
        val = mValue.s32;
        return true;
    }
    cRZVariant temp;
    temp.mType = 7;
    temp.mValue.s32 = 0;
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.s32;
        result = true;
    }
    return result;
}

uint64 cRZVariant::GetValUint64() const {
    uint64 val = 0;
    GetValUint64(val);
    return val;
}

bool cRZVariant::GetValUint64(uint64& val) const {
    if (mType == 8) {
        val = *(uint64*)&mValue;
        return true;
    }
    cRZVariant temp((uint64)0);
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = *(uint64*)&temp.mValue;
        result = true;
    }
    return result;
}

void cRZVariant::set_val_Uint64(uint64 val) {
    if (mType != 8) {
        if (mType != 0)
            Destroy();
        mType = 8;
    }
    memcpy(&mValue, &val, sizeof(val));
}

void cRZVariant::SetValUint64(uint64 val) {
    set_val_Uint64(val);
}

int64 cRZVariant::GetValSint64() const {
    int64 val = 0;
    GetValSint64(val);
    return val;
}

bool cRZVariant::GetValSint64(int64& val) const {
    if (mType == 9) {
        val = *(int64*)&mValue;
        return true;
    }
    bool result;
    cRZVariant temp;
    temp.mType = 9;
    *(int64*)&temp.mValue = 0;
    if (ConvertTypes(*this, temp)) {
        val = *(int64*)&temp.mValue;
        result = true;
    } else {
        result = false;
    }
    return result;
}

void cRZVariant::set_val_Sint64(int64 val) {
    if (mType != 9) {
        if (mType != 0) {
            Destroy();
        }
        mType = 9;
    }
    memcpy(&mValue, &val, sizeof(val));
}

void cRZVariant::SetValSint64(int64 val) {
    set_val_Sint64(val);
}

float cRZVariant::GetValFloat32() const {
    float val = 0;
    GetValFloat32(val);
    return val;
}

bool cRZVariant::GetValFloat32(float& val) const {
    if (mType == 10) {
        val = mValue.f32;
        return true;
    }
    bool result;
    cRZVariant temp((float)0);
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.f32;
        result = true;
    } else {
        result = false;
    }
    return result;
}

void cRZVariant::set_val_Float32(float val) {
    if (mType != 10) {
        if (mType != 0)
            Destroy();
        mType = 10;
    }
    mValue.f32 = val;
}

void cRZVariant::SetValFloat32(float val) {
    set_val_Float32(val);
}

double cRZVariant::GetValFloat64() const {
    double val = 0;
    GetValFloat64(val);
    return val;
}

bool cRZVariant::GetValFloat64(double& val) const {
    if (mType == 11) {
        val = *(double*)&mValue;
        return true;
    }
    bool result;
    cRZVariant temp((double)0);
    if (ConvertTypes(*this, temp)) {
        val = *(double*)&temp.mValue;
        result = true;
    } else {
        result = false;
    }
    return result;
}

void cRZVariant::set_val_Float64(double val) {
    if (mType != 11) {
        if (mType != 0)
            Destroy();
        mType = 11;
    }
    *(double*)&mValue = val;
}

void cRZVariant::SetValFloat64(double val) {
    set_val_Float64(val);
}

char cRZVariant::GetValChar() const {
    char val = 0;
    GetValChar(val);
    return val;
}

bool cRZVariant::GetValChar(char& val) const {
    if (mType == 12) {
        val = mValue.c;
        return true;
    }
    cRZVariant temp;
    temp.mType = 12;
    temp.mValue.c = 0;
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.c;
        result = true;
    }
    return result;
}

uint16 cRZVariant::GetValRZUnicodeChar() const {
    uint16 val = 0;
    GetValRZUnicodeChar(val);
    return val;
}

bool cRZVariant::GetValRZUnicodeChar(uint16& val) const {
    if (mType == 13) {
        val = mValue.u16;
        return true;
    }
    bool result;
    cRZVariant temp;
    temp.mType = 13;
    temp.mValue.u16 = 0;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.u16;
        result = true;
    } else {
        result = false;
    }
    return result;
}

char cRZVariant::GetValRZChar() const {
    char val = 0;
    GetValRZChar(val);
    return val;
}

bool cRZVariant::GetValRZChar(char& val) const {
    if (mType == 14) {
        val = mValue.c;
        return true;
    }
    cRZVariant temp;
    temp.mType = 14;
    temp.mValue.c = 0;
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.c;
        result = true;
    }
    return result;
}

void* cRZVariant::GetValVoidPtr() const {
    void* val = 0;
    GetValVoidPtr(val);
    return val;
}

bool cRZVariant::GetValVoidPtr(void*& val) const {
    if (mType == 15) {
        val = mValue.p;
        return true;
    }
    cRZVariant temp((void*)0);
    bool result = false;
    if (ConvertTypes(*this, temp)) {
        val = temp.mValue.p;
        result = true;
    }
    return result;
}

bool cRZVariant::CreateValString(cIGZString** out, unsigned long flags, char delimiter) const {
    cRZString* str = new cRZString;
    str->AddRef();
    if (get_val_String(*str, flags, delimiter)) {
        *out = str;
        return true;
    }
    str->Release();
    *out = 0;
    return false;
}

bool cRZVariant::SetFromString(const cIGZString& str, unsigned long type, unsigned long count, char delimiter) {
    if (type == 0x800e) {
        Erase();
        SetValString(str);
        return true;
    }
    if (type & 0x8000) {
        return SetArrayFromString(str, type, count, delimiter);
    }
    return SetValueFromString(str, type);
}

bool cRZVariant::GetValVoid(void* val, unsigned long& count) const {
    if (mType == 0x8000) {
        if (count > mCount) {
            count = mCount;
        }
        memmove(val, mValue.p, count);
        return true;
    }
    return false;
}

void cRZVariant::SetValVoid(const void* val, unsigned long count) {
    if (mType == 0x8000 && mCount == count && mValue.p) {
        memmove(mValue.p, val, count);
    } else {
        Destroy();
        mValue.p = new uint8[count];
        if (val) {
            memmove(mValue.p, val, count);
        }
        mCount = count;
        mType = 0x8000;
    }
}

cIGZUnknown* cRZVariant::GetValUnknown() const {
    if (mType == 0x10) {
        return (cIGZUnknown*)mValue.p;
    }
    return 0;
}

bool cRZVariant::operator!=(const cIGZVariant& that) const {
    return !(*this == that);
}

cIGZVariant& cRZVariant::operator=(const cIGZVariant& that) {
    CopyFrom(that);
    return *this;
}

void cRZVariant::RefBool(const bool* val, unsigned long count) {
    if (mType == 0x8001 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count);
    } else {
        Destroy();
        mValue.p = new uint8[count];
        if (val) {
            memmove(mValue.p, val, count);
        }
        mCount = count;
        mType = 0x8001;
    }
}

void cRZVariant::RefUint8(const uint8* val, unsigned long count) {
    if (mType == 0x8002 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count);
    } else {
        Destroy();
        mValue.p = new uint8[count];
        if (val) {
            memmove(mValue.p, val, count);
        }
        mCount = count;
        mType = 0x8002;
    }
}

void cRZVariant::RefSint8(const int8* val, unsigned long count) {
    if (mType == 0x8003 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count);
    } else {
        Destroy();
        mValue.p = new uint8[count];
        if (val) {
            memmove(mValue.p, val, count);
        }
        mCount = count;
        mType = 0x8003;
    }
}

void cRZVariant::RefUint16(const uint16* val, unsigned long count) {
    if (mType == 0x8004 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(uint16));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(uint16)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(uint16));
        }
        mCount = count;
        mType = 0x8004;
    }
}

void cRZVariant::RefSint16(const short* val, unsigned long count) {
    if (mType == 0x8005 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(short));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(short)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(short));
        }
        mCount = count;
        mType = 0x8005;
    }
}

void cRZVariant::RefUint32(const unsigned long* val, unsigned long count) {
    if (mType == 0x8006 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(unsigned long));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(unsigned long)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(unsigned long));
        }
        mCount = count;
        mType = 0x8006;
    }
}

void cRZVariant::RefSint32(const long* val, unsigned long count) {
    if (mType == 0x8007 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(long));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(long)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(long));
        }
        mCount = count;
        mType = 0x8007;
    }
}

void cRZVariant::RefUint64(const uint64* val, unsigned long count) {
    if (mType == 0x8008 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(uint64));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(uint64)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(uint64));
        }
        mCount = count;
        mType = 0x8008;
    }
}

void cRZVariant::RefSint64(const int64* val, unsigned long count) {
    if (mType == 0x8009 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(int64));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(int64)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(int64));
        }
        mCount = count;
        mType = 0x8009;
    }
}

void cRZVariant::RefFloat32(const float* val, unsigned long count) {
    if (mType == 0x800a && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(float));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(float)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(float));
        }
        mCount = count;
        mType = 0x800a;
    }
}

void cRZVariant::RefFloat64(const double* val, unsigned long count) {
    if (mType == 0x800b && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(double));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(double)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(double));
        }
        mCount = count;
        mType = 0x800b;
    }
}

void cRZVariant::RefChar(const char* val, unsigned long count) {
    if (mType == 0x800c && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count);
    } else {
        Destroy();
        mValue.p = new uint8[count];
        if (val) {
            memmove(mValue.p, val, count);
        }
        mCount = count;
        mType = 0x800c;
    }
}

void cRZVariant::RefRZUnicodeChar(const uint16* val, unsigned long count) {
    if (mType == 0x800d && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(uint16));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(uint16)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(uint16));
        }
        mCount = count;
        mType = 0x800d;
    }
}

void cRZVariant::RefRZChar(const char* val, unsigned long count) {
    if (mType == 0x800e && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count);
    } else {
        Destroy();
        mValue.p = new uint8[count];
        if (val) {
            memmove(mValue.p, val, count);
        }
        mCount = count;
        mType = 0x800e;
    }
}

void cRZVariant::RefVoidPtr(void* const* val, unsigned long count) {
    if (mType == 0x800f && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count * sizeof(void*));
    } else {
        Destroy();
        mValue.p = new uint8[count * sizeof(void*)];
        if (val) {
            memmove(mValue.p, val, count * sizeof(void*));
        }
        mCount = count;
        mType = 0x800f;
    }
}

void cRZVariant::RefVoid(const void* val, unsigned long count) {
    if (mType == 0x8000 && mCount == count && mValue.p && val) {
        memmove(mValue.p, val, count);
    } else {
        Destroy();
        mValue.p = new uint8[count];
        if (val) {
            memmove(mValue.p, val, count);
        }
        mCount = count;
        mType = 0x8000;
    }
}
