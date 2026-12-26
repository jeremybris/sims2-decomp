// cTSUIPaintingService: makes the textures that show thumbnails and headline effects.
#include <set>
#include <string>
#include <unordered_map>
#include "cRZString.h"

// guess: member and method names are inferred from behaviour and the Mac version.

template <class T>
class cAutoPtr {  // guess
public:
    cAutoPtr() : mPtr(0) {}
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cVariantRef {  // guess
public:
    cVariantRef() : mPtr(0) {}
    ~cVariantRef();
    cVariantRef& operator=(cIGZUnknown* other);
    cIGZUnknown* mPtr;
};

#define V(n) virtual void Unknown##n();

struct cColorF {  // guess
    float a;
    float r;
    float g;
    float b;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    V(03) V(04) V(05)
    virtual bool Lock(uint32 flags);    // guess
    virtual void Unlock(uint32 flags);  // guess
    V(08)
    virtual uint32 Width();   // guess
    virtual uint32 Height();  // guess
    V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20)
    virtual uint32 GetPixel(uint32 x, uint32 y);  // guess
    V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
    virtual bool GetColorComponents(uint32 color, unsigned char& r, unsigned char& g, unsigned char& b,
                                    unsigned char& a);  // guess
};

class cITSImage : public cIGZUnknown {  // guess
public:
    V(03) V(04) V(05)
    virtual void Create(uint32 width, uint32 height, int a, int b, float c, int d);  // guess
    V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    virtual void SetPixel(uint32 x, uint32 y, const cColorF& color, int level);  // guess
};

class cITSTexture : public cIGZUnknown {  // guess
public:
    V(03) V(04) V(05) V(06) V(07) V(08)
    virtual void SetImage(cITSImage* image, int flags);  // guess
};

class cITSTextureStore {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    virtual int GetTexture(const char* name);  // guess
    V(18) V(19)
    virtual int AddTexture(cITSTexture* texture, const char* name, int flags);  // guess
    V(21) V(22) V(23) V(24)
    virtual bool HasTexture(const char* name);  // guess
};

cITSTextureStore* GetTextureStore();  // guess

extern const float kColorScale;  // guess

class cITSResourceFactory {  // guess
public:
    V(00) V(01) V(02)
    virtual bool CreateInstance(uint32 clsid, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cITSObjectSelector {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27)
    virtual long GetGUID();  // guess
    V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37)
    virtual bool IsPerson();  // guess
};

class cITSPerson {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09)
    virtual cIGZUnknown* GetThumbnail(int width, int height, uint32 group, void** out, int flags);  // guess
};

class cITSNeighborSet {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05)
    virtual cITSPerson* GetPerson(long guid);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    V(00) V(01) V(02) V(03) V(04)
    virtual cITSNeighborSet* GetNeighbors();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSThumbnails {  // guess
public:
    V(00) V(01) V(02) V(03)
    virtual void SetImmediate(bool immediate);  // guess
    virtual bool GetImmediate();                // guess
    V(06) V(07) V(08) V(09)
    virtual bool GetSelectorThumbnail(cITSObjectSelector* selector, int width, int height, uint32 group,
                                      void** out, int flags, int extra);  // guess
    V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26)
    V(27) V(28)
    virtual bool GetThumbnail(bool& cached, cITSObjectSelector* selector, int width, int height,
                              uint32 group, void** out, int flags, unsigned long param);  // guess
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42)
    V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58)
    virtual void Render(cIGZUnknown* thumbnail);  // guess
};

class cITSDialogSource {  // guess
public:
    V(00) V(01) V(02) V(03)
    virtual cITSThumbnails* GetThumbnails();  // guess
};

cITSDialogSource* GetDialogSource();

class cIGZNumberFormat {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17)
    virtual void Format(long long value, cIGZString& out);  // guess
};

class cIGZUnitProvider {  // guess
public:
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33)
    V(34) V(35) V(36) V(37)
    virtual cIGZNumberFormat* GetNumberFormat(int index);  // guess
};

cIGZUnitProvider* GZUnitProvider();

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    V(03)
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    V(03) V(04) V(05) V(06) V(07)
    virtual bool HasData1();    // guess
    virtual uint32 GetData1();  // guess
    V(10) V(11) V(12)
    virtual bool HasData3();    // guess
    virtual long GetData3();    // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);
void ApplyThumbnailMask(cIGZUnknown* mask, cIGZBuffer* buffer);

class cIGZSystemService : public cIGZUnknown {
public:
    V(03) V(04) V(05) V(06) V(07)
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    uint32 mUnknown04[5];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cITSUIPaintingService : public cIGZUnknown {  // guess
public:
    virtual void Painting03() = 0;
    virtual void Painting04() = 0;
    virtual int CreateAndRegisterBufferTexture(cIGZBuffer* buffer, const cIGZString& name, bool replace) = 0;
    virtual int CreateAndRegisterBalloonEffectThumbTexture(cIGZString& name, cITSObjectSelector* selector,
                                                           bool useNeighbor, unsigned long param) = 0;
    virtual int CreateAndRegisterHeadlineEffectTexture(long value, cIGZString& name) = 0;
    virtual int CreateAndRegisterHeadlineText(const cIGZString& text, cIGZString& name) = 0;  // guess
};

class cTSUIPaintingService : public cRZSystemService,
                             public cITSUIPaintingService,
                             public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual int CreateAndRegisterBufferTexture(cIGZBuffer* buffer, const cIGZString& name, bool replace);
    virtual int CreateAndRegisterBalloonEffectThumbTexture(cIGZString& name, cITSObjectSelector* selector,
                                                           bool useNeighbor, unsigned long param);
    virtual int CreateAndRegisterHeadlineEffectTexture(long value, cIGZString& name);
    virtual bool DoMessage(cIGZMessage2* message);

    std::unordered_map<unsigned long, unsigned long> mTextures;  // guess
    cVariantRef mMask;                     // guess
    cTSMessageRegistration mRegistration;  // guess
    std::set<long> mStale;                 // guess
};

bool cTSUIPaintingService::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6834ba24) return cRZSystemService::QueryInterface(id, out);
    *out = static_cast<cITSUIPaintingService*>(this);
    AddRef();
    return true;
}

bool cTSUIPaintingService::Init() {
    mMask = 0;
    mRegistration.Register(this, 0);
    return true;
}

bool cTSUIPaintingService::Shutdown() {
    mMask = 0;
    mTextures.clear();
    mStale.clear();
    mRegistration.Unregister(this, 0);
    return true;
}

// Not matching yet
int cTSUIPaintingService::CreateAndRegisterBufferTexture(cIGZBuffer* buffer, const cIGZString& name,
                                                         bool replace) {
    if (!replace && GetTextureStore()->HasTexture(name.ToChar())) {
        return GetTextureStore()->GetTexture(name.ToChar());
    }
    if (buffer) {
        uint32 width = buffer->Width();
        uint32 height = buffer->Height();
        cAutoPtr<cITSImage> image;
        if (GetResourceFactory()->CreateInstance(0x1c4a276c, 0xfc49f6ee, image.AsPPVoid())) {
            image->Create(width, height, 1, 1, 1.0f, 1);
            if (buffer->Lock(0x800)) {
                for (uint32 x = 0; x < width; x++) {
                    for (uint32 y = 0; y < height; y++) {
                        unsigned char r, g, b, a;
                        if (buffer->GetColorComponents(buffer->GetPixel(x, y), r, g, b, a)) {
                            cColorF color;
                            color.a = a / kColorScale;
                            color.r = r / kColorScale;
                            color.g = g / kColorScale;
                            color.b = b / kColorScale;
                            image->SetPixel(x, y, color, 0);
                        }
                    }
                }
                buffer->Unlock(0x800);
            }
            cAutoPtr<cITSTexture> texture;
            if (GetResourceFactory()->CreateInstance(0x2a956dad, 0x2a956da8, texture.AsPPVoid())) {
                texture->SetImage(image, 1);
                return GetTextureStore()->AddTexture(texture, name.ToChar(), 1);
            }
        }
    }
    return -1;
}

// Not matching yet
int cTSUIPaintingService::CreateAndRegisterBalloonEffectThumbTexture(cIGZString& name,
                                                                     cITSObjectSelector* selector,
                                                                     bool useNeighbor,
                                                                     unsigned long param) {
    if (selector) {
        name.Sprintf("BalloonEffectThumbnail_0x%08x", selector->GetGUID());
        bool replace = false;
        if (selector->IsPerson()) {
            std::set<long>::iterator it = mStale.find(selector->GetGUID());
            if (it != mStale.end()) {
                replace = true;
                mStale.erase(it);
            }
        }
        if (!replace && GetTextureStore()->HasTexture(name.ToChar())) {
            return GetTextureStore()->GetTexture(name.ToChar());
        }
        cITSDialogSource* dialogs = GetDialogSource();
        if (dialogs && dialogs->GetThumbnails()) {
            cITSThumbnails* thumbnails = dialogs->GetThumbnails();
            cAutoPtr<cIGZBuffer> thumbnail;
            if (selector->IsPerson()) {
                if (thumbnails->GetSelectorThumbnail(selector, 0x80, 0x80, 0x20732180, thumbnail.AsPPVoid(), 1, 0)) {
                    if (!mMask.mPtr) GetUIResource(0x4bbd01b6, 0x20732180, (void**)&mMask.mPtr, 0x499db772);
                    if (mMask.mPtr) ApplyThumbnailMask(mMask.mPtr, thumbnail);
                }
            } else if (useNeighbor) {
                if (GetNeighborhoodSystem() && GetNeighborhoodSystem()->GetNeighbors()) {
                    cITSPerson* person = GetNeighborhoodSystem()->GetNeighbors()->GetPerson(selector->GetGUID());
                    if (person) {
                        bool immediate = thumbnails->GetImmediate();
                        thumbnails->SetImmediate(true);
                        thumbnails->Render(
                            person->GetThumbnail(0x80, 0x80, 0x20732180, thumbnail.AsPPVoid(), 1));
                        thumbnails->SetImmediate(immediate);
                    }
                }
            } else {
                bool immediate = thumbnails->GetImmediate();
                thumbnails->SetImmediate(true);
                cITSThumbnails* objects = dialogs->GetThumbnails();
                bool cached;
                objects->GetThumbnail(cached, selector, 0x80, 0x80, 0x20732180, thumbnail.AsPPVoid(), 1, param);
                thumbnails->SetImmediate(immediate);
            }
            if (thumbnail) return CreateAndRegisterBufferTexture(thumbnail, name, replace);
        }
    }
    return -1;
}

int cTSUIPaintingService::CreateAndRegisterHeadlineEffectTexture(long value, cIGZString& name) {
    if (GZUnitProvider() && GZUnitProvider()->GetNumberFormat(0)) {
        cRZString sign;
        cRZString number;
        if (value < 0) {
            sign = cRZString("-");
            GZUnitProvider()->GetNumberFormat(0)->Format(-value, number);
        } else {
            sign = cRZString("+");
            GZUnitProvider()->GetNumberFormat(0)->Format(value, number);
        }
        static_cast<std::string&>(number) = static_cast<const std::string&>(sign + number);
        return CreateAndRegisterHeadlineText(number, name);
    }
    return -1;
}

// Not matching yet
bool cTSUIPaintingService::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    bool result = false;
    cAutoPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)&standard.mPtr)) {
        switch (message->GetType()) {
        case 0xc7:
            if (standard->HasData1() && standard->HasData3() && standard->GetData1() == 0x6c27daef) {
                mStale.insert(standard->GetData3());
            }
            break;
        case 0xc5:
            mStale.clear();
            result = true;
            break;
        case 0xc6:
        default:
            break;
        }
    }
    return result;
}
