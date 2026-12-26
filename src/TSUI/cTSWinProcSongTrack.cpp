// cTSWinProcSongTrack: the list of song tracks with a page slider.
#include <list>
#include <utility>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

typedef unsigned long long uint64;

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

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
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual void IGZWin_19();
    virtual void IGZWin_20();
    virtual void IGZWin_21();
    virtual void IGZWin_22();
    virtual void IGZWin_23();
    virtual void IGZWin_24();
    virtual void IGZWin_25();
    virtual void IGZWin_26();
    virtual void IGZWin_27();
    virtual void IGZWin_28();
    virtual void IGZWin_29();
    virtual void IGZWin_30();
    virtual void IGZWin_31();
    virtual void IGZWin_32();
    virtual void IGZWin_33();
    virtual void IGZWin_34();
    virtual void IGZWin_35();
    virtual void IGZWin_36();
    virtual void IGZWin_37();
    virtual void IGZWin_38();
    virtual cIGZWin* GetChildWindow(uint32 id);  // guess
    virtual void IGZWin_40();
    virtual void IGZWin_41();
    virtual void IGZWin_42();
    virtual void IGZWin_43();
    virtual void IGZWin_44();
    virtual void IGZWin_45();
    virtual void IGZWin_46();
    virtual void IGZWin_47();
    virtual void IGZWin_48();
    virtual void IGZWin_49();
    virtual int GetH();  // guess
    virtual int GetX();  // guess
    virtual int GetY();  // guess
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
    virtual uint32 GetID();  // guess
    virtual void IGZWin_79();
    virtual void IGZWin_80();
    virtual void IGZWin_81();
    virtual void IGZWin_82();
    virtual void SetFlag(uint32 flag, int value);  // guess
    virtual void SetShowing(int value);  // guess
    virtual void Update();  // guess
    virtual bool IsVisible();  // guess
};

class cIGZWinSlider : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Slider_4();
    virtual void Slider_5();
    virtual void SetValue(int value, int update);  // guess
    virtual void Slider_7();
    virtual long GetValue();  // guess
    virtual void SetMinimum(int value, int update);  // guess
    virtual void Slider_10();
    virtual void SetMaximum(int value, int update);  // guess
    virtual void Slider_12();
    virtual void SetPageSize(int value, int update);  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);

struct sTrack {
    cRZString mName;  // guess
    uint64 mSongID;  // guess
    uint32 mSoundID;  // guess
    uint32 mType;  // guess
    uint64 mListID;  // guess
    bool mEnabled;  // guess
};

// Owning pointer whose copies add a reference.
template <class T>
class cTrackPtr {  // guess
public:
    cTrackPtr() : mPtr(0) {}
    cTrackPtr(T* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    cTrackPtr(const cTrackPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cTrackPtr() {
        if (mPtr) mPtr->Release();
    }
    cTrackPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    cTrackPtr& operator=(const cTrackPtr& other) { return operator=(other.mPtr); }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

typedef std::pair<cTrackPtr<cIGZWin>, cTrackPtr<cIGZUnknown> > TrackItem;  // guess

class cServiceRef {
public:
    void Release();
};

class cITSSongLists : public cIGZUnknown {  // guess
public:
    virtual void ITSSongLists_3();
    virtual void ITSSongLists_4();
    virtual void ITSSongLists_5();
    virtual void ITSSongLists_6();
    virtual void ITSSongLists_7();
    virtual void ITSSongLists_8();
    virtual void ITSSongLists_9();
    virtual void ITSSongLists_10();
    virtual void ITSSongLists_11();
    virtual void ITSSongLists_12();
    virtual void ITSSongLists_13();
    virtual const std::list<cIGZString*>& GetSongs(uint64 list);  // guess
    virtual uint64 GetSongID(uint64 list, cIGZString* name);  // guess
    virtual void ITSSongLists_16();
    virtual void ITSSongLists_17();
    virtual bool IsSongEnabled(uint64 list, uint64 song);  // guess
};

class cITSMusicPlayer : public cIGZUnknown {  // guess
public:
    virtual void ITSMusicPlayer_3();
    virtual void ITSMusicPlayer_4();
    virtual void ITSMusicPlayer_5();
    virtual void ITSMusicPlayer_6();
    virtual void ITSMusicPlayer_7();
    virtual void ITSMusicPlayer_8();
    virtual void ITSMusicPlayer_9();
    virtual void ITSMusicPlayer_10();
    virtual void ITSMusicPlayer_11();
    virtual void ITSMusicPlayer_12();
    virtual void ITSMusicPlayer_13();
    virtual void ITSMusicPlayer_14();
    virtual void ITSMusicPlayer_15();
    virtual void ITSMusicPlayer_16();
    virtual void ITSMusicPlayer_17();
    virtual void ITSMusicPlayer_18();
    virtual void ITSMusicPlayer_19();
    virtual void ITSMusicPlayer_20();
    virtual void ITSMusicPlayer_21();
    virtual void ITSMusicPlayer_22();
    virtual void ITSMusicPlayer_23();
    virtual void ITSMusicPlayer_24();
    virtual void ITSMusicPlayer_25();
    virtual void ITSMusicPlayer_26();
    virtual void ITSMusicPlayer_27();
    virtual void ITSMusicPlayer_28();
    virtual void ITSMusicPlayer_29();
    virtual void ITSMusicPlayer_30();
    virtual void ITSMusicPlayer_31();
    virtual void ITSMusicPlayer_32();
    virtual void ITSMusicPlayer_33();
    virtual void ITSMusicPlayer_34();
    virtual void ITSMusicPlayer_35();
    virtual void ITSMusicPlayer_36();
    virtual void ITSMusicPlayer_37();
    virtual void ITSMusicPlayer_38();
    virtual void ITSMusicPlayer_39();
    virtual void ITSMusicPlayer_40();
    virtual bool IsPlaying(uint32 song);  // guess
};

class cSongListsRef : public cServiceRef {  // guess
public:
    cSongListsRef();
    ~cSongListsRef();
    cITSSongLists* mPtr;
};

class cMusicPlayerRef : public cServiceRef {  // guess
public:
    cMusicPlayerRef();
    ~cMusicPlayerRef();
    cITSMusicPlayer* mPtr;
};

class cStringRef {  // guess
public:
    cStringRef(cIGZString* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
    ~cStringRef() {
        if (mPtr) mPtr->Release();
    }
    cIGZString* mPtr;
};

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
    virtual void ProcUnknown08();
    virtual void ProcUnknown09();
    virtual void ProcUnknown10();
    virtual void ProcUnknown11();
    virtual void ProcUnknown12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ProcUnknown14();
    virtual void ProcUnknown15();
    virtual void ProcUnknown16();
    virtual void ProcUnknown17();
    virtual void ProcUnknown18();
    virtual void ProcUnknown19();
    virtual void ProcUnknown20();
    virtual void ProcUnknown21();
    virtual void ProcUnknown22();
    virtual void ProcUnknown23();
    virtual void ProcUnknown24();

    int mRefCount;
};

class cITSWinProcSongTrack : public cIGZUnknown {  // guess
public:
    virtual void ClearTrackList() = 0;  // guess
    virtual void LoadTrackList(uint64 list) = 0;  // guess
    virtual void SetX(int x) = 0;  // guess
    virtual void Refresh() = 0;  // guess
    virtual void SetSelectedTrack(long index) = 0;  // guess
    virtual void SongTrack_8() = 0;
    virtual sTrack GetSelectedTrack() = 0;  // guess
    virtual void SetUnknownFlag(bool value) = 0;  // guess
};

class cIGZMessageTarget : public cIGZUnknown {};

class cITSSongTrackItem : public cIGZUnknown {  // guess
public:
    virtual void ITSSongTrackItem_3();
    virtual void ITSSongTrackItem_4();
    virtual void SetSelected(bool selected, int update);  // guess
    virtual void ITSSongTrackItem_6();
    virtual void SetTrack(sTrack& track, uint32 index, bool value);  // guess
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetSongID(uint32 song);  // guess
};

class cTSWinProcSongTrackItem : public cRZWinProc4, public cITSSongTrackItem {  // guess
public:
    cTSWinProcSongTrackItem();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x98 - 0xc];
};

class cTSWinProcSongTrack : public cRZWinProc4, public cITSWinProcSongTrack,
                            public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcSongTrack();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void AddTrack(sTrack track);  // guess
    virtual sTrack GetTrack(uint32 index);  // guess
    virtual bool CreateTrack(cIGZWin* parent, TrackItem& item);  // guess
    virtual uint32 GetTrackCount();  // guess
    virtual void ShowTrack(TrackItem& item);  // guess
    virtual void HideTrack(TrackItem& item);  // guess
    virtual bool SetTrackItem(TrackItem& item, uint32 index);  // guess
    virtual uint32 GetSliderThumbImageID();  // guess
    virtual uint32 GetSliderContainerImageID();  // guess
    virtual void SongTrack_34();
    virtual void SongTrack_35();
    virtual void SongTrack_36();
    virtual bool IsVisible();  // guess
    virtual void SwitchTrackPanelPosition(int position);  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    virtual void ClearTrackList();
    virtual void LoadTrackList(uint64 list);
    virtual void SetX(int x);
    virtual void Refresh();
    virtual void SetSelectedTrack(long index);
    virtual void SongTrack_8();
    virtual sTrack GetSelectedTrack();
    virtual void SetUnknownFlag(bool value);  // guess

    void ConfigureSlider(cIGZWin* window, uint32 id, uint32 iid, void** out);  // guess

    cIGZWin* mWindow;  // guess
    std::vector<sTrack> mTracks;  // guess
    std::vector<TrackItem> mItems;  // guess
    int mPosition;  // guess
    uint32 mVisibleCount;  // guess
    char mUnknown34[0x14];  // guess
    cRZAutoRefCount<cIGZWinSlider> mSlider;  // guess
    int mUnknown4C;  // guess
    cRZAutoRefCount<cIGZWin> mTrackPanel;  // guess
    char mUnknown54[0xc];  // guess
    int mSpacing;  // guess
    int mSelected;  // guess
    uint64 mListID;  // guess
    bool mFlag70;  // guess
};

// Not matching yet
cTSWinProcSongTrack::~cTSWinProcSongTrack() {}

bool cTSWinProcSongTrack::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x6cc39f29:
        *out = this;
        AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

bool cTSWinProcSongTrack::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0x4b42dcc7) return cRZWinProc4::DoWinProcMessage(window, message);
    if (mSlider) SwitchTrackPanelPosition(mSlider->GetValue());
    return true;
}

// Not matching yet
bool cTSWinProcSongTrack::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (window) {
        if (mSlider.mPtr) {
            cIGZWinSlider* old = mSlider.mPtr;
            mSlider.mPtr = 0;
            old->Release();
        }
        ConfigureSlider(mWindow, 0x299, 0x4b42da53, (void**)&mSlider.mPtr);
        mTrackPanel = mWindow->GetChildWindow(0x297);
        TrackItem first;
        if (CreateTrack(mWindow, first)) mItems.push_back(first);
        if (first.first && mTrackPanel) {
            int panelHeight = mTrackPanel->GetH();
            int itemHeight = first.first->GetH();
            mVisibleCount = (panelHeight - mSpacing) / (itemHeight + mSpacing);
            if (mVisibleCount < 1) mVisibleCount = 1;
        }
        for (uint32 i = 1; i < mVisibleCount; i++) {
            TrackItem item;
            if (CreateTrack(mWindow, item)) mItems.push_back(item);
        }
        return true;
    }
    return false;
}

bool cTSWinProcSongTrack::onDetach(cIGZWin* window, const cGZMessage& message) {
    mTracks.clear();
    return true;
}

bool cTSWinProcSongTrack::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x2cc4761f: {
        mSelected = message.mData3;
        sTrack track = mTracks[mSelected];
        track.mEnabled = message.mData2 == 1;
        mTracks[mSelected] = track;
        SwitchTrackPanelPosition(mPosition);
        return true;
    }
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return false;
}

void cTSWinProcSongTrack::AddTrack(sTrack track) {
    mTracks.push_back(track);
}

sTrack cTSWinProcSongTrack::GetTrack(uint32 index) {
    return mTracks[index];
}

bool cTSWinProcSongTrack::CreateTrack(cIGZWin* parent, TrackItem& item) {
    cTrackPtr<cITSSongTrackItem> trackItem(new cTSWinProcSongTrackItem);
    if (trackItem) {
        cRZAutoRefCount<cRZWinProc4> winProc;
        if (trackItem->QueryInterface(0x22e85d8e, (void**)winProc.AsPPObj()) &&
            (mWindow->GetMainWindow()->GetID() == 0x800600
                 ? LoadWindow(0x49060f07, (int)parent, winProc, 0, 1)
                 : LoadWindow(0x49060f04, (int)parent, winProc, 0, 1))) {
            item.first = trackItem->AsIGZWin();
            if (item.second.mPtr) {
                cIGZUnknown* old = item.second.mPtr;
                item.second.mPtr = 0;
                old->Release();
            }
            trackItem->QueryInterface(1, (void**)&item.second.mPtr);
            return item.first && item.second;
        }
    }
    return false;
}

uint32 cTSWinProcSongTrack::GetTrackCount() {
    return mTracks.size();
}

// Not matching yet
bool cTSWinProcSongTrack::SetTrackItem(TrackItem& item, uint32 index) {
    if (item.second && index < mTracks.size()) {
        cRZAutoRefCount<cITSSongTrackItem> trackItem;
        if (item.second->QueryInterface(0x8cc4766e, (void**)trackItem.AsPPObj())) {
            trackItem->SetTrack(mTracks[index], index, mFlag70);
            cMusicPlayerRef player;
            trackItem->SetSelected(index == mSelected, 1);
            trackItem->SetSongID((uint32)mTracks[index].mSongID);
            return true;
        }
    }
    return false;
}

uint32 cTSWinProcSongTrack::GetSliderThumbImageID() {
    return 0xe9f50525;
}

uint32 cTSWinProcSongTrack::GetSliderContainerImageID() {
    return 0xe9f50520;
}

bool cTSWinProcSongTrack::IsVisible() {
    return mWindow ? mWindow->IsVisible() : false;
}

void cTSWinProcSongTrack::SwitchTrackPanelPosition(int position) {
    if (!mWindow) return;
    uint32 count = GetTrackCount();
    uint32 index = mVisibleCount * position;
    while (index != 0 && index >= count) {
        position--;
        index -= mVisibleCount;
    }
    for (uint32 i = 0; i < mVisibleCount; i++, index++) {
        TrackItem item(mItems[i]);
        if (index < count) {
            if (SetTrackItem(item, index))
                ShowTrack(item);
            else
                HideTrack(item);
        } else {
            HideTrack(item);
        }
    }
    if (mSlider) {
        uint32 pages = 1;
        if (mVisibleCount != 0) {
            pages = count / mVisibleCount;
            if (count % mVisibleCount) pages++;
        }
        if (pages > 1) {
            mSlider->AsIGZWin()->SetShowing(1);
            mSlider->SetMinimum(0, 1);
            mSlider->SetMaximum(pages, 1);
            mSlider->SetPageSize(1, 1);
            mSlider->SetValue(position, 0);
            mSlider->AsIGZWin()->SetFlag(2, 1);
            mSlider->AsIGZWin()->SetFlag(1, 1);
        } else {
            mSlider->SetMinimum(0, 1);
            mSlider->SetMaximum(0, 1);
            mSlider->SetPageSize(0, 1);
            mSlider->SetValue(0, 0);
            mSlider->AsIGZWin()->SetFlag(2, 0);
            mSlider->AsIGZWin()->SetFlag(1, 0);
        }
    }
    mPosition = position;
}

void cTSWinProcSongTrack::ClearTrackList() {
    mTracks.clear();
}

void cTSWinProcSongTrack::LoadTrackList(uint64 list) {
    if (list == mListID) return;
    mListID = list;
    cSongListsRef songLists;
    uint32 index = 0;
    cMusicPlayerRef player;
    if (songLists.mPtr && player.mPtr) {
        mTracks.clear();
        const std::list<cIGZString*>& songs = songLists.mPtr->GetSongs(list);
        int selected = -1;
        for (std::list<cIGZString*>::const_iterator it = songs.begin(); it != songs.end(); ++it) {
            sTrack track;
            cStringRef name(*it);
            track.mName.Copy(*name.mPtr);
            uint64 song = songLists.mPtr->GetSongID(list, name.mPtr);
            track.mSongID = song;
            track.mType = 4;
            track.mSoundID = (uint32)song;
            track.mListID = list;
            track.mEnabled = songLists.mPtr->IsSongEnabled(list, song);
            cMusicPlayerRef current;
            if (current.mPtr->IsPlaying(track.mSoundID)) selected = index;
            mTracks.push_back(track);
            index++;
        }
        SetSelectedTrack(selected);
        Refresh();
    }
}

void cTSWinProcSongTrack::SetX(int x) {
    mWindow->Move(x, mWindow->GetY());
}

// Not matching yet
void cTSWinProcSongTrack::Refresh() {
    int step = 25;
    int x = 0;
    int y = 0;
    if (mTrackPanel) {
        x = mTrackPanel->GetX();
        y = mTrackPanel->GetY();
        mTrackPanel->Update();
        step = (mTrackPanel->GetH() - mSpacing) / mVisibleCount;
    }
    y += mSpacing;
    for (uint32 i = 0; i < mVisibleCount; i++) {
        if (mItems[i].first) {
            mItems[i].first->Move(x, y);
            y += step;
        }
    }
    SwitchTrackPanelPosition(mPosition);
}

sTrack cTSWinProcSongTrack::GetSelectedTrack() {
    sTrack track;
    if (mSelected == -1) return track;
    return GetTrack(mSelected);
}

void cTSWinProcSongTrack::SetUnknownFlag(bool value) {
    mFlag70 = value;
}
