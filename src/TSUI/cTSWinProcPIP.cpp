// cTSWinProcPIP: the picture-in-picture camera window.
#include <math.h>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect;

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    float x;  // guess
    float y;  // guess
    float z;  // guess
};

struct cQuaternion {  // guess
    cQuaternion() {}
    float x;  // guess
    float y;  // guess
    float z;  // guess
    float w;  // guess
};

struct cViewRay {  // guess
    cViewRay() {}
    cVector3 mOrigin;  // guess
    cQuaternion mDirection;  // guess
};

struct cBoundingBox {  // guess
    cBoundingBox() {}
    cBoundingBox(const cVector3& a, const cVector3& b) : mMin(a), mMax(b) {}
    cVector3 mMin;  // guess
    cVector3 mMax;  // guess
};

class cIGZCursor;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void IGZWin_3();
    virtual void IGZWin_4();
    virtual void IGZWin_5();
    virtual void IGZWin_6();
    virtual void IGZWin_7();
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual cIGZWin* GetParent();  // guess
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual void IGZWin_20();
    virtual bool RemoveChild(cIGZWin* child);  // guess
    virtual void IGZWin_22();
    virtual void IGZWin_23();
    virtual void IGZWin_24();
    virtual void IGZWin_25();
    virtual void IGZWin_26();
    virtual void IGZWin_27();
    virtual void BringToFront();  // guess
    virtual void IGZWin_29();
    virtual void IGZWin_30();
    virtual void IGZWin_31();
    virtual void IGZWin_32();
    virtual void IGZWin_33();
    virtual void IGZWin_34();
    virtual void IGZWin_35();
    virtual void IGZWin_36();
    virtual void IGZWin_37();
    virtual cIGZWin* GetChildWindow(uint32 id);  // guess
    virtual void IGZWin_39();
    virtual void IGZWin_40();
    virtual void IGZWin_41();
    virtual void IGZWin_42();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void IGZWin_44();
    virtual void IGZWin_45();
    virtual void IGZWin_46();
    virtual void IGZWin_47();
    virtual void IGZWin_48();
    virtual void IGZWin_49();
    virtual void IGZWin_50();
    virtual int GetAreaL();  // guess
    virtual int GetAreaT();  // guess
    virtual void IGZWin_53();
    virtual void IGZWin_54();
    virtual void IGZWin_55();
    virtual void IGZWin_56();
    virtual void IGZWin_57();
    virtual void IGZWin_58();
    virtual void IGZWin_59();
    virtual void IGZWin_60();
    virtual void IGZWin_61();
    virtual void IGZWin_62();
    virtual void IGZWin_63();
    virtual void IGZWin_64();
    virtual void IGZWin_65();
    virtual void Move(int x, int y);  // guess
    virtual void IGZWin_67();
    virtual void IGZWin_68();
    virtual void IGZWin_69();
    virtual void IGZWin_70();
    virtual void IGZWin_71();
    virtual void IGZWin_72();
    virtual void IGZWin_73();
    virtual void IGZWin_74();
    virtual void IGZWin_75();
    virtual void IGZWin_76();
    virtual void IGZWin_77();
    virtual void IGZWin_78();
    virtual void IGZWin_79();
    virtual void IGZWin_80();
    virtual void IGZWin_81();
    virtual void IGZWin_82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void Hide();  // guess
    virtual bool IsVisible();  // guess
    virtual void IGZWin_87();
    virtual void IGZWin_88();
    virtual void IGZWin_89();
    virtual void IGZWin_90();
    virtual void IGZWin_91();
    virtual void IGZWin_92();
    virtual void IGZWin_93();
    virtual void IGZWin_94();
    virtual void IGZWin_95();
    virtual void IGZWin_96();
    virtual void IGZWin_97();
    virtual void SetCursor(cIGZCursor* cursor, bool force);  // guess
};

class cIGZWinElement : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZCursorMgr : public cIGZUnknown {  // guess
public:
    virtual void CursorMgr_3();
    virtual void CursorMgr_4();
    virtual void CursorMgr_5();
    virtual void CursorMgr_6();
    virtual void CursorMgr_7();
    virtual void CursorMgr_8();
    virtual cIGZCursor* GetCursor(int id);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void IGZWinMgr_3();
    virtual void IGZWinMgr_4();
    virtual void IGZWinMgr_5();
    virtual void IGZWinMgr_6();
    virtual void IGZWinMgr_7();
    virtual void IGZWinMgr_8();
    virtual void IGZWinMgr_9();
    virtual void IGZWinMgr_10();
    virtual void IGZWinMgr_11();
    virtual void IGZWinMgr_12();
    virtual void IGZWinMgr_13();
    virtual void IGZWinMgr_14();
    virtual void IGZWinMgr_15();
    virtual void IGZWinMgr_16();
    virtual void IGZWinMgr_17();
    virtual void IGZWinMgr_18();
    virtual void IGZWinMgr_19();
    virtual void IGZWinMgr_20();
    virtual void IGZWinMgr_21();
    virtual void IGZWinMgr_22();
    virtual void IGZWinMgr_23();
    virtual void IGZWinMgr_24();
    virtual void IGZWinMgr_25();
    virtual void IGZWinMgr_26();
    virtual void IGZWinMgr_27();
    virtual void IGZWinMgr_28();
    virtual void IGZWinMgr_29();
    virtual void IGZWinMgr_30();
    virtual void IGZWinMgr_31();
    virtual void IGZWinMgr_32();
    virtual cIGZCursorMgr* GetCursorMgr();  // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetDesktop();  // guess
    virtual void MessageSink_4();
    virtual void MessageSink_5();
    virtual void MessageSink_6();
    virtual void MessageSink_7();
    virtual void MessageSink_8();
    virtual void MessageSink_9();
    virtual void MessageSink_10();
    virtual void MessageSink_11();
    virtual void MessageSink_12();
    virtual void MessageSink_13();
    virtual void MessageSink_14();
    virtual void MessageSink_15();
    virtual void MessageSink_16();
    virtual void MessageSink_17();
    virtual void MessageSink_18();
    virtual void MessageSink_19();
    virtual void MessageSink_20();
    virtual void MessageSink_21();
    virtual void MessageSink_22();
    virtual void MessageSink_23();
    virtual void MessageSink_24();
    virtual void MessageSink_25();
    virtual void MessageSink_26();
    virtual void MessageSink_27();
    virtual void MessageSink_28();
    virtual void MessageSink_29();
    virtual void MessageSink_30();
    virtual void MessageSink_31();
    virtual void MessageSink_32();
    virtual void ReleaseCapture();  // guess
    virtual void GetMousePosition(int* x, int* y);  // guess
};

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual void MessageTarget_3();
    virtual void SendMessage(const cGZMessage& message, void* target);  // guess
};

cIGZMessageSink* GetGZMessageSink();
cIGZMessageTarget* GetMessageTarget();

class cITSViewBase : public cIGZUnknown {  // guess
public:
    virtual void ViewBase_3();
    virtual void DoCommand(uint32 command, int value, void* data);  // guess
};

class cITSCamera : public virtual cITSViewBase {  // guess
public:
    virtual void Camera_0();
    virtual void Camera_1();
    virtual void Camera_2();
    virtual void Camera_3();
    virtual void Camera_4();
    virtual void Camera_5();
    virtual void Camera_6();
    virtual void Camera_7();
    virtual void Camera_8();
    virtual void Camera_9();
    virtual void Camera_10();
    virtual void Camera_11();
    virtual void Camera_12();
    virtual void Camera_13();
    virtual void Camera_14();
    virtual void ApplyTo(void* view);  // guess
    virtual void Camera_16();
    virtual void Camera_17();
    virtual void Camera_18();
    virtual void Camera_19();
    virtual void Camera_20();
    virtual cVector3 GetPosition();  // guess
    virtual void Camera_22();
    virtual void Camera_23();
    virtual void Camera_24();
    virtual float GetZoom();  // guess
    virtual float GetRotation();  // guess
    virtual float GetPitch();  // guess
};

class cITSViewer : public virtual cITSViewBase {  // guess
public:
    virtual void Viewer_0();
};

class cViewerRef {  // guess
public:
    cViewerRef(cITSViewer* viewer) : mPtr(viewer) {
        if (mPtr) mPtr->AddRef();
    }
    ~cViewerRef() {
        if (mPtr) mPtr->Release();
    }
    cITSViewer* operator->() const { return mPtr; }

    cITSViewer* mPtr;
};

class cTSViewerOwner : public cIGZUnknown {  // guess
public:
    virtual void ViewerOwner_3();
    virtual void ViewerOwner_4();
    virtual void ViewerOwner_5();
    virtual void ViewerOwner_6();
    virtual void ViewerOwner_7();
    virtual void ViewerOwner_8();
    virtual void ViewerOwner_9();
    virtual void ViewerOwner_10();
    virtual void ViewerOwner_11();
    virtual void ViewerOwner_12();
    virtual void ViewerOwner_13();
    virtual void ViewerOwner_14();
    virtual void ViewerOwner_15();
    virtual void ViewerOwner_16();
    virtual void ViewerOwner_17();
    virtual void ViewerOwner_18();
    virtual void ViewerOwner_19();
    virtual void ViewerOwner_20();
    virtual void ViewerOwner_21();
    virtual void ViewerOwner_22();
    virtual void ViewerOwner_23();
    virtual void ViewerOwner_24();
    virtual void ViewerOwner_25();
    virtual void ViewerOwner_26();
    virtual void ViewerOwner_27();
    virtual void ViewerOwner_28();
    virtual void ViewerOwner_29();
    virtual void ViewerOwner_30();
    virtual void ViewerOwner_31();
    virtual void ViewerOwner_32();
    virtual void ViewerOwner_33();
    virtual void ViewerOwner_34();
    virtual void ViewerOwner_35();
    virtual void ViewerOwner_36();
    virtual cITSViewer* GetViewer();  // guess
};

class cITSApplicationView : public cIGZUnknown {  // guess
public:
    virtual void ApplicationView_3();
    virtual void ApplicationView_4();
    virtual void ApplicationView_5();
    virtual void ApplicationView_6();
    virtual void ApplicationView_7();
    virtual void ApplicationView_8();
    virtual void ApplicationView_9();
    virtual void ApplicationView_10();
    virtual void ApplicationView_11();
    virtual void ApplicationView_12();
    virtual void ApplicationView_13();
    virtual void ApplicationView_14();
    virtual void ApplicationView_15();
    virtual void ApplicationView_16();
    virtual void ApplicationView_17();
    virtual cIGZUnknown* GetRenderer();  // guess
};

class cITSApplication : public cIGZUnknown {  // guess
public:
    virtual void Application_3();
    virtual void Application_4();
    virtual void Application_5();
    virtual void Application_6();
    virtual void Application_7();
    virtual void Application_8();
    virtual void Application_9();
    virtual void Application_10();
    virtual void Application_11();
    virtual void Application_12();
    virtual void Application_13();
    virtual void Application_14();
    virtual void Application_15();
    virtual void Application_16();
    virtual void Application_17();
    virtual void Application_18();
    virtual void Application_19();
    virtual void Application_20();
    virtual void Application_21();
    virtual void Application_22();
    virtual void Application_23();
    virtual void Application_24();
    virtual void Application_25();
    virtual void Application_26();
    virtual void Application_27();
    virtual void Application_28();
    virtual void Application_29();
    virtual void Application_30();
    virtual void Application_31();
    virtual void Application_32();
    virtual cITSApplicationView* GetView();  // guess
    virtual void Application_34();
    virtual void Application_35();
    virtual void Application_36();
    virtual void Application_37();
    virtual void Application_38();
    virtual void Application_39();
    virtual void Application_40();
    virtual void Application_41();
    virtual void Application_42();
    virtual void Application_43();
    virtual void Application_44();
    virtual void Application_45();
    virtual void Application_46();
    virtual void Application_47();
    virtual void Application_48();
    virtual void Application_49();
    virtual void Application_50();
    virtual void Application_51();
    virtual void Application_52();
    virtual cTSViewerOwner* GetViewerOwner();  // guess
};

cITSApplication* GetApplication();

class cTSSimulatorMode : public cIGZUnknown {  // guess
public:
    virtual void SimulatorMode_3();
    virtual void SimulatorMode_4();
    virtual void SimulatorMode_5();
    virtual void SimulatorMode_6();
    virtual void SimulatorMode_7();
    virtual void SimulatorMode_8();
    virtual void SimulatorMode_9();
    virtual void SimulatorMode_10();
    virtual void SimulatorMode_11();
    virtual void SimulatorMode_12();
    virtual void SimulatorMode_13();
    virtual void SimulatorMode_14();
    virtual void SimulatorMode_15();
    virtual void SimulatorMode_16();
    virtual void SimulatorMode_17();
    virtual void SimulatorMode_18();
    virtual void SimulatorMode_19();
    virtual void SimulatorMode_20();
    virtual void SimulatorMode_21();
    virtual void SimulatorMode_22();
    virtual void SimulatorMode_23();
    virtual void SimulatorMode_24();
    virtual void SimulatorMode_25();
    virtual void SimulatorMode_26();
    virtual void SimulatorMode_27();
    virtual void SimulatorMode_28();
    virtual void SimulatorMode_29();
    virtual void SimulatorMode_30();
    virtual void SimulatorMode_31();
    virtual void SimulatorMode_32();
    virtual void SimulatorMode_33();
    virtual void SimulatorMode_34();
    virtual void SimulatorMode_35();
    virtual void SimulatorMode_36();
    virtual void SelectObject(uint32 id);  // guess
    virtual void SimulatorMode_38();
    virtual void SimulatorMode_39();
    virtual void SimulatorMode_40();
    virtual void ClearSelection(int a, int b);  // guess
};

cTSSimulatorMode* GetSimulatorMode();

class cTSPIPRenderer : public cIGZUnknown {  // guess
public:
    virtual void PIPRenderer_3();
    virtual void PIPRenderer_4();
    virtual void PIPRenderer_5();
    virtual void PIPRenderer_6();
    virtual void PIPRenderer_7();
    virtual void PIPRenderer_8();
    virtual void PIPRenderer_9();
    virtual void PIPRenderer_10();
    virtual void PIPRenderer_11();
    virtual void PIPRenderer_12();
    virtual void PIPRenderer_13();
    virtual void PIPRenderer_14();
    virtual void PIPRenderer_15();
    virtual void PIPRenderer_16();
    virtual void PIPRenderer_17();
    virtual void PIPRenderer_18();
    virtual void PIPRenderer_19();
    virtual void PIPRenderer_20();
    virtual void PIPRenderer_21();
    virtual void PIPRenderer_22();
    virtual void PIPRenderer_23();
    virtual void PIPRenderer_24();
    virtual void PIPRenderer_25();
    virtual void PIPRenderer_26();
    virtual void PIPRenderer_27();
    virtual void PIPRenderer_28();
    virtual void PIPRenderer_29();
    virtual void PIPRenderer_30();
    virtual void PIPRenderer_31();
    virtual void PIPRenderer_32();
    virtual void PIPRenderer_33();
    virtual void PIPRenderer_34();
    virtual void PIPRenderer_35();
    virtual void PIPRenderer_36();
    virtual void PIPRenderer_37();
    virtual void PIPRenderer_38();
    virtual void PIPRenderer_39();
    virtual void PIPRenderer_40();
    virtual void PIPRenderer_41();
    virtual void PIPRenderer_42();
    virtual void PIPRenderer_43();
    virtual void PIPRenderer_44();
    virtual void PIPRenderer_45();
    virtual void PIPRenderer_46();
    virtual void PIPRenderer_47();
    virtual void PIPRenderer_48();
    virtual void PIPRenderer_49();
    virtual void PIPRenderer_50();
    virtual void PIPRenderer_51();
    virtual void PIPRenderer_52();
    virtual void PIPRenderer_53();
    virtual void PIPRenderer_54();
    virtual void PIPRenderer_55();
    virtual void PIPRenderer_56();
    virtual void PIPRenderer_57();
    virtual void PIPRenderer_58();
    virtual void PIPRenderer_59();
    virtual void PIPRenderer_60();
    virtual void PIPRenderer_61();
    virtual void PIPRenderer_62();
    virtual void PIPRenderer_63();
    virtual void PIPRenderer_64();
    virtual void PIPRenderer_65();
    virtual void PIPRenderer_66();
    virtual void PIPRenderer_67();
    virtual void PIPRenderer_68();
    virtual void PIPRenderer_69();
    virtual void PIPRenderer_70();
    virtual void PIPRenderer_71();
    virtual void PIPRenderer_72();
    virtual void PIPRenderer_73();
    virtual void PIPRenderer_74();
    virtual void PIPRenderer_75();
    virtual void PIPRenderer_76();
    virtual void PIPRenderer_77();
    virtual void PIPRenderer_78();
    virtual void PIPRenderer_79();
    virtual void PIPRenderer_80();
    virtual void PIPRenderer_81();
    virtual void PIPRenderer_82();
    virtual void PIPRenderer_83();
    virtual void PIPRenderer_84();
    virtual void PIPRenderer_85();
    virtual void PIPRenderer_86();
    virtual void PIPRenderer_87();
    virtual void PIPRenderer_88();
    virtual void PIPRenderer_89();
    virtual void PIPRenderer_90();
    virtual void PIPRenderer_91();
    virtual void PIPRenderer_92();
    virtual void PIPRenderer_93();
    virtual void PIPRenderer_94();
    virtual void PIPRenderer_95();
    virtual void PIPRenderer_96();
    virtual void PIPRenderer_97();
    virtual void PIPRenderer_98();
    virtual void PIPRenderer_99();
    virtual void PIPRenderer_100();
    virtual void PIPRenderer_101();
    virtual void PIPRenderer_102();
    virtual void PIPRenderer_103();
    virtual void PIPRenderer_104();
    virtual void PIPRenderer_105();
    virtual void PIPRenderer_106();
    virtual void PIPRenderer_107();
    virtual void PIPRenderer_108();
    virtual void PIPRenderer_109();
    virtual void PIPRenderer_110();
    virtual void PIPRenderer_111();
    virtual void PIPRenderer_112();
    virtual void PIPRenderer_113();
    virtual void PIPRenderer_114();
    virtual void PIPRenderer_115();
    virtual void PIPRenderer_116();
    virtual void PIPRenderer_117();
    virtual void PIPRenderer_118();
    virtual void PIPRenderer_119();
    virtual void PIPRenderer_120();
    virtual void PIPRenderer_121();
    virtual void PIPRenderer_122();
    virtual void PIPRenderer_123();
    virtual void PIPRenderer_124();
    virtual void PIPRenderer_125();
    virtual void PIPRenderer_126();
    virtual void PIPRenderer_127();
    virtual void PIPRenderer_128();
    virtual void PIPRenderer_129();
    virtual void PIPRenderer_130();
    virtual void PIPRenderer_131();
    virtual void SetZoom(int index, float zoom);  // guess
    virtual void PIPRenderer_133();
    virtual void PIPRenderer_134();
    virtual void PIPRenderer_135();
    virtual void PIPRenderer_136();
    virtual void PIPRenderer_137();
    virtual void PIPRenderer_138();
    virtual void PIPRenderer_139();
    virtual cViewRay GetViewRay(int index);  // guess
};

class cTSViewState : public cIGZUnknown {  // guess
public:
    virtual void ViewState_3();
    virtual void ViewState_4();
    virtual void ViewState_5();
    virtual void ViewState_6();
    virtual void ViewState_7();
    virtual void ViewState_8();
    virtual void ViewState_9();
    virtual void ViewState_10();
    virtual void ViewState_11();
    virtual void ViewState_12();
    virtual void ViewState_13();
    virtual void ViewState_14();
    virtual void ViewState_15();
    virtual void ViewState_16();
    virtual uint32 GetID();  // guess
};

class cITSPIPView : public cIGZUnknown {  // guess
public:
    virtual void PIPView_3();
    virtual float GetZoom();  // guess
    virtual bool IsLocked();  // guess
    virtual void* GetCamera();  // guess
    virtual void SetOption(int option, bool value);  // guess
    virtual void SetTarget(uint32 id);  // guess
    virtual void PIPView_9();
    virtual void SetAngles(float rotation, float pitch);  // guess
};

struct cStatusQuery;

class cISGObject;

class cSGObjectList : public cIGZUnknown {  // guess
public:
    virtual void ObjectList_3();
    virtual bool IsEnd(int position);  // guess
    virtual cISGObject* Get();  // guess
    virtual void Next();  // guess
};

struct cStatusQuery {  // guess
    ~cStatusQuery();
    void Start();  // guess
    cSGObjectList* mList;  // guess
    int mUnknown04;  // guess
    int mPosition;  // guess
};

class cSGObjectFilter {  // guess
public:
    cSGObjectFilter(uint32 type);
    ~cSGObjectFilter();
    int mData[2];  // guess
};

class cISGObject : public virtual cIGZUnknown {  // guess
public:
    virtual void SGObject_0();
    virtual void SGObject_1();
    virtual void SGObject_2();
    virtual void SGObject_3();
    virtual void SGObject_4();
    virtual void SGObject_5();
    virtual void SGObject_6();
    virtual void SGObject_7();
    virtual void SGObject_8();
    virtual void SGObject_9();
    virtual void SGObject_10();
    virtual void SGObject_11();
    virtual void SGObject_12();
    virtual void SGObject_13();
    virtual void SGObject_14();
    virtual void SGObject_15();
    virtual void SGObject_16();
    virtual void SGObject_17();
    virtual void SGObject_18();
    virtual void SGObject_19();
    virtual void SGObject_20();
    virtual void SGObject_21();
    virtual void SGObject_22();
    virtual void SGObject_23();
    virtual void SGObject_24();
    virtual void SGObject_25();
    virtual void SGObject_26();
    virtual void SGObject_27();
    virtual void SGObject_28();
    virtual void SGObject_29();
    virtual void SGObject_30();
    virtual void SGObject_31();
    virtual void SGObject_32();
    virtual void SGObject_33();
    virtual void SGObject_34();
    virtual void SGObject_35();
    virtual void SGObject_36();
    virtual void SGObject_37();
    virtual void SGObject_38();
    virtual void SGObject_39();
    virtual void SGObject_40();
    virtual void SGObject_41();
    virtual void SGObject_42();
    virtual void SGObject_43();
    virtual cStatusQuery GetChildren(int flags, cSGObjectFilter* filter);  // guess
    virtual void SGObject_45();
    virtual void SGObject_46();
    virtual void SGObject_47();
    virtual void SGObject_48();
    virtual void SGObject_49();
    virtual void SGObject_50();
    virtual void SGObject_51();
    virtual void SGObject_52();
    virtual void SGObject_53();
    virtual void SGObject_54();
    virtual void SGObject_55();
    virtual void SGObject_56();
    virtual void SGObject_57();
    virtual void SGObject_58();
    virtual void SGObject_59();
    virtual void SGObject_60();
    virtual void SGObject_61();
    virtual void SGObject_62();
    virtual void SGObject_63();
    virtual void SGObject_64();
    virtual void SGObject_65();
    virtual void SGObject_66();
    virtual void SGObject_67();
    virtual void SGObject_68();
    virtual void SGObject_69();
    virtual bool IsHidden();  // guess
    virtual void SGObject_71();
    virtual cBoundingBox GetBoundingBox();  // guess
};

class cITSObjectState : public cIGZUnknown {  // guess
public:
    virtual void ObjectState_3();
    virtual void ObjectState_4();
    virtual void ObjectState_5();
    virtual void ObjectState_6();
    virtual void ObjectState_7();
    virtual void ObjectState_8();
    virtual void ObjectState_9();
    virtual void ObjectState_10();
    virtual void ObjectState_11();
    virtual void ObjectState_12();
    virtual void ObjectState_13();
    virtual void ObjectState_14();
    virtual void ObjectState_15();
    virtual void ObjectState_16();
    virtual void ObjectState_17();
    virtual void ObjectState_18();
    virtual void ObjectState_19();
    virtual void ObjectState_20();
    virtual void ObjectState_21();
    virtual void ObjectState_22();
    virtual void ObjectState_23();
    virtual void ObjectState_24();
    virtual void ObjectState_25();
    virtual void ObjectState_26();
    virtual void ObjectState_27();
    virtual void ObjectState_28();
    virtual void ObjectState_29();
    virtual void ObjectState_30();
    virtual void ObjectState_31();
    virtual void ObjectState_32();
    virtual void ObjectState_33();
    virtual void ObjectState_34();
    virtual void ObjectState_35();
    virtual void ObjectState_36();
    virtual void ObjectState_37();
    virtual bool IsHidden();  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object_3();
    virtual void Object_4();
    virtual void Object_5();
    virtual void Object_6();
    virtual void Object_7();
    virtual void Object_8();
    virtual bool GetSceneObject(uint32 clsid, uint32 iid, void** out);  // guess
    virtual void Object_10();
    virtual void Object_11();
    virtual void Object_12();
    virtual void Object_13();
    virtual void Object_14();
    virtual void Object_15();
    virtual void Object_16();
    virtual void Object_17();
    virtual void Object_18();
    virtual void Object_19();
    virtual void Object_20();
    virtual void Object_21();
    virtual void Object_22();
    virtual void Object_23();
    virtual void Object_24();
    virtual void Object_25();
    virtual void Object_26();
    virtual void Object_27();
    virtual void Object_28();
    virtual void Object_29();
    virtual void Object_30();
    virtual void Object_31();
    virtual void Object_32();
    virtual void Object_33();
    virtual void Object_34();
    virtual void Object_35();
    virtual void Object_36();
    virtual void Object_37();
    virtual void Object_38();
    virtual void Object_39();
    virtual void Object_40();
    virtual void Object_41();
    virtual void Object_42();
    virtual void Object_43();
    virtual void Object_44();
    virtual void Object_45();
    virtual void Object_46();
    virtual void Object_47();
    virtual void Object_48();
    virtual void Object_49();
    virtual void Object_50();
    virtual void Object_51();
    virtual void Object_52();
    virtual void Object_53();
    virtual void Object_54();
    virtual void Object_55();
    virtual void Object_56();
    virtual void Object_57();
    virtual void Object_58();
    virtual void Object_59();
    virtual void Object_60();
    virtual cITSObjectState* GetState();  // guess
    virtual void Object_62();
    virtual void Object_63();
    virtual void Object_64();
    virtual void Object_65();
    virtual void Object_66();
    virtual void Object_67();
    virtual void Object_68();
    virtual void Object_69();
    virtual void Object_70();
    virtual void Object_71();
    virtual void Object_72();
    virtual void Object_73();
    virtual void Object_74();
    virtual void Object_75();
    virtual void Object_76();
    virtual void Object_77();
    virtual void Object_78();
    virtual void Object_79();
    virtual void Object_80();
    virtual void Object_81();
    virtual void Object_82();
    virtual void Object_83();
    virtual void Object_84();
    virtual void Object_85();
    virtual void Object_86();
    virtual void Object_87();
    virtual void Object_88();
    virtual void Object_89();
    virtual void Object_90();
    virtual void Object_91();
    virtual void Object_92();
    virtual void Object_93();
    virtual void Object_94();
    virtual void Object_95();
    virtual void Object_96();
    virtual void Object_97();
    virtual void Object_98();
    virtual void Object_99();
    virtual void Object_100();
    virtual void Object_101();
    virtual void Object_102();
    virtual void Object_103();
    virtual void Object_104();
    virtual void Object_105();
    virtual void Object_106();
    virtual void Object_107();
    virtual void Object_108();
    virtual void Object_109();
    virtual void Object_110();
    virtual void Object_111();
    virtual void Object_112();
    virtual void Object_113();
    virtual void Object_114();
    virtual void Object_115();
    virtual void Object_116();
    virtual void Object_117();
    virtual void Object_118();
    virtual void Object_119();
    virtual void Object_120();
    virtual void Object_121();
    virtual void Object_122();
    virtual void Object_123();
    virtual void Object_124();
    virtual void Object_125();
    virtual void Object_126();
    virtual void Object_127();
    virtual void Object_128();
    virtual void Object_129();
    virtual void Object_130();
    virtual void Object_131();
    virtual void Object_132();
    virtual void Object_133();
    virtual void Object_134();
    virtual void Object_135();
    virtual void Object_136();
    virtual void Object_137();
    virtual void Object_138();
    virtual void Object_139();
    virtual void Object_140();
    virtual void Object_141();
    virtual void Object_142();
    virtual void Object_143();
    virtual void Object_144();
    virtual void Object_145();
    virtual void Object_146();
    virtual void Object_147();
    virtual void Object_148();
    virtual void Object_149();
    virtual void Object_150();
    virtual void Object_151();
    virtual void Object_152();
    virtual void Object_153();
    virtual void Object_154();
    virtual void Object_155();
    virtual void Object_156();
    virtual void Object_157();
    virtual void Object_158();
    virtual void Object_159();
    virtual void Object_160();
    virtual void Object_161();
    virtual void Object_162();
    virtual void Object_163();
    virtual void Object_164();
    virtual void Object_165();
    virtual void Object_166();
    virtual void Object_167();
    virtual void Object_168();
    virtual void Object_169();
    virtual void Object_170();
    virtual void Object_171();
    virtual void Object_172();
    virtual void Object_173();
    virtual void Object_174();
    virtual void Object_175();
    virtual void Object_176();
    virtual void Object_177();
    virtual void Object_178();
    virtual void Object_179();
    virtual void Object_180();
    virtual void Object_181();
    virtual void Object_182();
    virtual void Object_183();
    virtual void Object_184();
    virtual void Object_185();
    virtual void Object_186();
    virtual void Object_187();
    virtual bool IsViewable();  // guess
};

class cITSObjectManager : public cIGZUnknown {  // guess
public:
    virtual void ObjectManager_3();
    virtual void ObjectManager_4();
    virtual void ObjectManager_5();
    virtual void ObjectManager_6();
    virtual void ObjectManager_7();
    virtual void ObjectManager_8();
    virtual void ObjectManager_9();
    virtual void ObjectManager_10();
    virtual void ObjectManager_11();
    virtual void ObjectManager_12();
    virtual void ObjectManager_13();
    virtual void ObjectManager_14();
    virtual void ObjectManager_15();
    virtual void ObjectManager_16();
    virtual void ObjectManager_17();
    virtual void ObjectManager_18();
    virtual void ObjectManager_19();
    virtual void ObjectManager_20();
    virtual void ObjectManager_21();
    virtual void ObjectManager_22();
    virtual void ObjectManager_23();
    virtual void ObjectManager_24();
    virtual void ObjectManager_25();
    virtual void ObjectManager_26();
    virtual void ObjectManager_27();
    virtual void ObjectManager_28();
    virtual cITSObject* GetObject(uint32 id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void NeighborhoodSystem_3();
    virtual void NeighborhoodSystem_4();
    virtual void NeighborhoodSystem_5();
    virtual void NeighborhoodSystem_6();
    virtual void NeighborhoodSystem_7();
    virtual void NeighborhoodSystem_8();
    virtual void NeighborhoodSystem_9();
    virtual void NeighborhoodSystem_10();
    virtual void NeighborhoodSystem_11();
    virtual void NeighborhoodSystem_12();
    virtual void NeighborhoodSystem_13();
    virtual void NeighborhoodSystem_14();
    virtual void NeighborhoodSystem_15();
    virtual void NeighborhoodSystem_16();
    virtual void NeighborhoodSystem_17();
    virtual void NeighborhoodSystem_18();
    virtual void NeighborhoodSystem_19();
    virtual void NeighborhoodSystem_20();
    virtual void NeighborhoodSystem_21();
    virtual void NeighborhoodSystem_22();
    virtual void NeighborhoodSystem_23();
    virtual void NeighborhoodSystem_24();
    virtual void NeighborhoodSystem_25();
    virtual cITSObjectManager* GetObjectManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSPIPDragProc {  // guess
public:
    cTSPIPDragProc();
    virtual void Unknown00();
    virtual void Release();  // guess
    virtual void AddRef();  // guess
    void SetWindow(cIGZWin* window);  // guess
    void SetHandle(cIGZWin* handle);  // guess
    char mData[0xc];  // guess
};

class cTSPIPDragProcRef {  // guess
public:
    cTSPIPDragProcRef(cTSPIPDragProc* proc) : mPtr(proc) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTSPIPDragProcRef() {
        if (mPtr) mPtr->Release();
    }
    cTSPIPDragProc* operator->() const { return mPtr; }

    cTSPIPDragProc* mPtr;
};

class cPIPViewRef {  // guess
public:
    cPIPViewRef() : mPtr(0) {}
    ~cPIPViewRef() {
        if (mPtr) mPtr->Release();
    }
    cPIPViewRef& operator=(cITSPIPView* view);
    void** AsPPObj() {
        if (mPtr) {
            cITSPIPView* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    cITSPIPView* operator->() const { return mPtr; }
    operator cITSPIPView*() const { return mPtr; }

    cITSPIPView* mPtr;
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    virtual ~cVariantBool() {}
    bool mValue;
};

class cITSMessageData {  // guess
public:
    virtual ~cITSMessageData() {}
};

class cCameraTarget : public cITSMessageData {  // guess
public:
    cCameraTarget() {}
    virtual ~cCameraTarget() {}
    cVector3 mPosition;  // guess
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    ~cRZSettingKey();

    char mData[24];
};

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings04();
    virtual void Settings08();
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
    virtual void Settings10();
    virtual void Settings14();
    virtual void Settings18();
    virtual void Settings1c();
    virtual void Settings20();
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return mPtr; }
    cITSSettings* mPtr;
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

cTSViewState* GetViewState();  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 a, uint32 b, uint32 c);  // guess
};

class cRZWinProc4 : public cIGZWinProc {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);  // guess
    virtual void ProcUnknown_9();
    virtual void ProcUnknown_10();
    virtual void ProcUnknown_11();
    virtual void ProcUnknown_12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown_14();
    virtual void ProcUnknown_15();
    virtual void ProcUnknown_16();
    virtual void ProcUnknown_17();
    virtual void ProcUnknown_18();
    virtual void ProcUnknown_19();
    virtual void ProcUnknown_20();
    virtual void ProcUnknown_21();
    virtual void ProcUnknown_22();
    virtual void ProcUnknown_23();
    virtual void ProcUnknown_24();

    int mRefCount;
};

class cITSWinProcPIP : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual void Show(uint32 objectID) = 0;  // guess
    virtual void HideWindow() = 0;  // guess
};

class cTSWinProcPIP : public cRZWinProc4, public cITSWinProcPIP {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcPIP() throw();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onBtnRightClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual cVector3 GetObjectLookAtTarget(cISGObject* object);  // guess

    virtual bool Init();
    virtual bool Shutdown();
    virtual void Show(uint32 objectID);
    virtual void HideWindow();

    void Position(bool keep);  // guess
    bool IsObjectAlreadyVisible(uint32 objectID);  // guess

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    cPIPViewRef mView;  // guess
    cRZAutoRefCount<cITSObjectManager> mObjects;  // guess
    cRZAutoRefCount<cTSPIPRenderer> mRenderer;  // guess
    uint32 mObjectID;  // guess
    bool mDragging;  // guess
    int mDragX;  // guess
    int mDragY;  // guess
    int mLeft;  // guess
    int mTop;  // guess
    float mZoom;  // guess
    cVector3 mPosition;  // guess
    cVector3 mTarget;  // guess
    cQuaternion mDirection;  // guess
};

// Not matching yet
cTSWinProcPIP::~cTSWinProcPIP() throw() {}

bool cTSWinProcPIP::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x6cbf8d2e:
        *out = static_cast<cITSWinProcPIP*>(this);
        AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

bool cTSWinProcPIP::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->Hide();
        mWindow->GetChildAsRecursive(0xa1, 0x8980d835, mView.AsPPObj());
        cIGZWin* frame = mWindow->GetChildWindow(0xa4);
        if (frame) {
            mLeft = frame->GetAreaL();
            mTop = frame->GetAreaT();
        }
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) mObjects = system->GetObjectManager();
        cTSPIPDragProcRef drag(new cTSPIPDragProc);
        if (drag.mPtr) {
            drag->SetWindow(mWindow);
            cRZAutoRefCount<cIGZWinElement> handle;
            mWindow->GetChildAsRecursive(0xa2, 0x8810, (void**)handle.AsPPObj());
            drag->SetHandle(handle->AsIGZWin());
        }
        return true;
    }
    return false;
}

bool cTSWinProcPIP::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mView = 0;
    mObjects = 0;
    mRenderer = 0;
    return true;
}

bool cTSWinProcPIP::onUserAreaChanged(cIGZWin* window, const cRZRect& area) {
    if (mWindow && mWindow->IsVisible() && !mDragging) Position(true);
    return true;
}

bool cTSWinProcPIP::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f0:
        return onBtnRightClickedID(window, message);
    case 0xcbf96c9:
        HideWindow();
        break;
    case 0x2000:
        if (message.mData2 == 0xa2) {
            GetGZMessageSink()->ReleaseCapture();
            cIGZWin* handle = window->GetChildWindow(0xa2);
            if (handle) handle->SetCursor(0, true);
        }
        break;
    case 0x1000:
        if (message.mData2 == 0xa2) {
            GetGZMessageSink()->ReleaseCapture();
            cIGZWin* handle = window->GetChildWindow(0xa2);
            if (handle) handle->SetCursor(cWinMgrRef()->GetCursorMgr()->GetCursor(0x1a), true);
        }
        break;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0xecc077c5:
        mWindow->Move(message.mData2, message.mData3);
        break;
    case 0x4c3220e7:
        if (message.mData2 == 2 && !mView->IsLocked())
            mWindow->SetVisible(true);
        else
            mWindow->Hide();
        break;
    case 0x287259f8:
        if (message.mData2 == 0xa2) {
            if (message.mData3) {
                mDragging = true;
                if (GetGZMessageSink() && mWindow) {
                    int x;
                    int y;
                    GetGZMessageSink()->GetMousePosition(&x, &y);
                    mDragX = x - mWindow->GetAreaL();
                    mDragY = y - mWindow->GetAreaT();
                }
            } else {
                mDragging = false;
            }
        }
        break;
    default:
        return false;
    }
    return true;
}

// Not matching yet
bool cTSWinProcPIP::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa5: {
            cViewerRef viewer(
                GetApplication()->GetViewerOwner()->GetViewer());
            cRZAutoRefCount<cITSCamera> camera;
            if (viewer->QueryInterface(0xeaf75329, (void**)camera.AsPPObj())) {
                mZoom = camera->GetZoom();
                float rotation = camera->GetRotation();
                float pitch = camera->GetPitch();
                mView->SetAngles(rotation, pitch);
                cTSSimulatorMode* mode = GetSimulatorMode();
                if (mode) mode->ClearSelection(0, 0);
                mObjectID = 0;
                mDirection = mRenderer->GetViewRay(0).mDirection;
                if (camera) {
                    mPosition = camera->GetPosition();
                    cTSPIPRenderer* renderer = (cTSPIPRenderer*)mView->GetCamera();
                    renderer->SetZoom(0, mView->GetZoom());
                    camera->ApplyTo(renderer);
                }
            }
            break;
        }
        case 0xa3:
            HideWindow();
            break;
        default:
            return false;
        }
        return true;
    }
    return false;
}

bool cTSWinProcPIP::onBtnRightClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window && message.mData2 == 0xa5) {
        if (mObjectID) {
            GetSimulatorMode()->SelectObject(mObjectID);
        } else {
            cCameraTarget target;
            target.mPosition = mPosition;
            GetApplication()->GetViewerOwner()->GetViewer()->DoCommand(0xbb661105, 0, &target);
        }
        return true;
    }
    return false;
}

cVector3 cTSWinProcPIP::GetObjectLookAtTarget(cISGObject* object) {
    cVector3 result(0.0f, 0.0f, 0.0f);
    float best = 0.0f;
    cSGObjectFilter filter(0x1c585e30);
    cStatusQuery query = object->GetChildren(0, &filter);
    cBoundingBox bestBox(cVector3(0.0f, 0.0f, 0.0f), cVector3(0.0f, 0.0f, 0.0f));
    for (query.Start(); !query.mList->IsEnd(query.mPosition); query.mList->Next()) {
        cISGObject* child = query.mList->Get();
        if (!child->IsHidden()) {
            cBoundingBox box = child->GetBoundingBox();
            float x = box.mMax.x - box.mMin.x;
            float y = box.mMax.y - box.mMin.y;
            float z = box.mMax.z - box.mMin.z;
            float size = sqrtf(y * y + x * x + z * z);
            if (size > best) {
                best = size;
                bestBox = box;
            }
        }
    }
    result = cVector3((bestBox.mMin.x + bestBox.mMax.x) * 0.5f,
                      (bestBox.mMin.y + bestBox.mMax.y) * 0.5f,
                      (bestBox.mMin.z + bestBox.mMax.z) * 0.5f);
    result.z += result.z * 0.5f;
    return result;
}

bool cTSWinProcPIP::Init() {
    if (GetGZMessageSink() && GetGZMessageSink()->GetDesktop())
        return LoadWindow(0x49010000, (int)GetGZMessageSink()->GetDesktop(),
                          static_cast<cRZWinProc4*>(this), 0, 1);
    return false;
}

bool cTSWinProcPIP::Shutdown() {
    if (mWindow && mWindow->GetParent()) return mWindow->GetParent()->RemoveChild(mWindow);
    return false;
}

// Not matching yet
void cTSWinProcPIP::Show(uint32 objectID) {
    if (mWindow) {
        mZoom = 15.0f;
        if (objectID) {
            mRenderer = (cTSPIPRenderer*)GetApplication()->GetView()->GetRenderer();
            cITSObject* object = mObjects->GetObject(objectID);
            if (object && object->IsViewable()) {
                mObjectID = objectID;
                if (!object->GetState()->IsHidden()) {
                    cRZAutoRefCount<cISGObject> scene;
                    if (object->GetSceneObject(0xfa1c39f7, 0xfa1c39ed, (void**)scene.AsPPObj()))
                        mTarget = GetObjectLookAtTarget(scene);
                }
                if (IsObjectAlreadyVisible(objectID)) {
                    HideWindow();
                    return;
                }
                if (mView) {
                    {
                        cSettingsRef settings;
                        if (settings.mPtr) {
                            cVariantBool value(false);
                            bool found;
                            {
                                cRZSettingKey key("livePIP");
                                found = settings->GetSetting(key, value);
                            }
                            if (found) mView->SetOption(1, !value.mValue);
                        }
                        mView->SetTarget(GetViewState()->GetID());
                        mDirection = mRenderer->GetViewRay(0).mDirection;
                    }
                    mWindow->SetFlag(0x800, true);
                    mWindow->BringToFront();
                    mWindow->SetFlag(0x800, false);
                    Position(false);
                    mWindow->SetVisible(true);
                    cGZMessage message = {0x8ecc276b, 0, 0, 0};
                    GetMessageTarget()->SendMessage(message, 0);
                }
            }
        }
    }
}
