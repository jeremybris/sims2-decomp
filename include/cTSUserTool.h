#pragma once

#include "cRZAutoRefCount.h"

class cIGZVariant;
struct cQuaternion;  // guess
struct cPosition { float x, y, z; };  // guess
struct cMatrix3 { float m[9]; };  // guess
struct cRZPoint { int x, y; };

struct cTransform {  // guess
    cTransform();
    unsigned char mFlags;
    uint16 mChanges;
    cMatrix3 mRotation;
    float mScale;
    cPosition mPosition;
};

class cIGZEffect : public cIGZUnknown {  // guess
public:
    virtual void Start(int a);  // guess
    virtual void Stop(int a);  // guess
    virtual bool IsRunning();  // guess
    virtual void Effect06();
    virtual void SetHidden(bool hidden);  // guess
    virtual void SetPaused(bool paused);  // guess
    virtual void Effect09();
    virtual void SetTransform(const cTransform& transform);  // guess
    virtual void Effect11();
    virtual void Effect12();
    virtual void Effect13();
    virtual void Effect14();
    virtual void Effect15();
    virtual void Effect16();
    virtual void Effect17();
    virtual void Effect18();
    virtual void GetTransform(cTransform& transform);  // guess
    virtual void Effect20();
    virtual bool IsLoaded();  // guess
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cIGZWindow {  // guess
public:
    virtual void Window00();
    virtual void Window01();
    virtual void Window02();
    virtual void Window03();
    virtual void Window04();
    virtual void Window05();
    virtual cIGZWindow* GetMainWindow();  // guess
    virtual void Window07();
    virtual void Window08();
    virtual void Window09();
    virtual void Window10();
    virtual void Window11();
    virtual void Window12();
    virtual void Window13();
    virtual void Window14();
    virtual void Window15();
    virtual void Window16();
    virtual void Window17();
    virtual void Window18();
    virtual void Window19();
    virtual void Window20();
    virtual void Window21();
    virtual void Window22();
    virtual void Window23();
    virtual void Window24();
    virtual void Window25();
    virtual void Window26();
    virtual void Window27();
    virtual void Window28();
    virtual void Window29();
    virtual void CaptureMouse(cIGZWindow* window);  // guess
    virtual void ReleaseMouse(cIGZWindow* window);  // guess
};

class cTSUserToolHost : public cIGZUnknown {  // guess
public:
    virtual void Host03();
    virtual void Host04();
    virtual void Host05();
    virtual void Host06();
    virtual void Host07();
    virtual void Host08();
    virtual void Host09();
    virtual void Host10();
    virtual void Host11();
    virtual void Host12();
    virtual void Host13();
    virtual void Host14();
    virtual cIGZWindow* GetWindow();  // guess
    virtual void Host16();
    virtual void Host17();
    virtual void Host18();
    virtual void Host19();
    virtual void Host20();
    virtual void Host21();
    virtual void Host22();
    virtual void Host23();
    virtual void Host24();
    virtual void Host25();
    virtual void Host26();
    virtual void Host27();
    virtual void Host28();
    virtual void Host29();
    virtual void Host30();
    virtual void Host31();
    virtual void Host32();
    virtual void Host33();
    virtual void Host34();
    virtual void Host35();
    virtual void Host36();
    virtual void Host37();
    virtual void ShowCost(int cost, int tooExpensive);  // guess
    virtual void HideCost();  // guess
    virtual void Host40(float value);  // guess
    virtual void Host41();
    virtual void Host42();
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual bool ToolUnknown06(cIGZUnknown* object);  // guess
    virtual bool ToolUnknown07(bool active);  // guess
    virtual bool ToolUnknown08(int a1, int button, const cRZPoint* point, bool a4);  // guess
    virtual bool ToolUnknown09(int a1, int button, const cRZPoint* point, bool a4);  // guess
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual void StateChange(uint32 state);
    virtual void Update();  // guess
    virtual void ToolUnknown13();
    virtual void ToolUnknown14();
    virtual uint32 GetID();  // guess
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual bool Shutdown();
    virtual ~cTSUserToolBase();
    virtual bool ToolUnknown07(bool active);  // guess
    virtual void BaseUnknown17();
    virtual void BaseUnknown18();
    virtual void BaseUnknown19();
    virtual void BaseUnknown20();
    virtual void BaseUnknown21();
    virtual void BaseUnknown22();
    virtual void BaseUnknown23();
    virtual void BaseUnknown24();
    virtual void BaseUnknown25();
    virtual void SetEffectPosition(const cPosition* position, cIGZEffect* effect);  // guess
    virtual void SetEffectRotation(const cQuaternion& rotation, cIGZEffect* effect);  // guess
    virtual void RestartEffect(const char* name, cIGZEffect** effect);  // guess
    virtual void BaseUnknown29();
    virtual void BaseUnknown30();
    virtual void BaseUnknown31();
    virtual void BaseUnknown32();
    virtual void BaseUnknown33();
    virtual void BaseUnknown34();
    virtual void BaseUnknown35();
    virtual void BaseUnknown36();
    virtual void BaseUnknown37();

    void CaptureMouse();  // guess
    void ReleaseMouse();  // guess
    bool IsMouseCaptured();  // guess
    bool CheckToolState(int cost);  // guess
    void SetToolState(int cost);  // guess
    void SetToolFloat(float value);  // guess
    void HideCursorA();  // guess
    void HideCursorB();  // guess

    cRZAutoRefCount<cTSUserToolHost> mHost;  // guess
    int mUnknown08[2];
    bool mMouseCaptured;  // guess
    int mMouseX;
    int mMouseY;
};

class cTSUserToolOneButton : public cTSUserToolBase {
public:
    virtual ~cTSUserToolOneButton();
    virtual bool ToolUnknown07(bool active);  // guess
    virtual bool ToolUnknown09(int a1, int button, const cRZPoint* point, bool a4);  // guess
    virtual void CallHost19();  // guess
    virtual void ButtonUnknown39();
    virtual void AddKey(uint32 key);  // guess
    virtual void SetFlag(bool value);  // guess
    virtual void OnMove(uint32 flags, const cRZPoint& point);  // guess
    virtual void OnButtonDown(const cRZPoint& point);  // guess
    virtual void OnButtonUp(const cRZPoint& point);  // guess
    virtual void OnMovePoint(const cRZPoint& point);  // guess
    virtual bool ButtonUnknown46(const cRZPoint* point);  // guess
    virtual bool ButtonUnknown47(const cRZPoint* point);  // guess
    virtual void ButtonUnknown48();
    virtual void ButtonUnknown49();

    int mUnknown1c[5];
};

class cTSUserToolBuyBuild : public cTSUserToolOneButton {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);  // guess
    virtual ~cTSUserToolBuyBuild();
    virtual void OnButtonUp(const cRZPoint& point);  // guess
    virtual void Cancel();  // guess
    virtual bool IsFreeBuild();  // guess
    virtual void BuildUnknown52();
    virtual void BuildUnknown53();
    virtual void BuildUnknown54();

    bool GetCursorData(int which, cIGZUnknown** out);  // guess

    int mUnknown30[7];
    bool mCancelled;  // guess
};

class cTSUserToolGroundBased : public cTSUserToolBuyBuild {
public:
    int mUnknown50[5];
};

class cTSUserToolGroundCursor : public cTSUserToolGroundBased {
public:
    void StopCursor();  // guess
    bool IsCursorLoaded();  // guess
    void RotateCursor(const cQuaternion& rotation);  // guess
    void MoveCursor(const cPosition* position);  // guess
    void SetCursorEffect(const char* name);  // guess
    void SetCursorScale(float scale);  // guess

    cRZAutoRefCount<cIGZEffect> mCursor;  // guess
};
