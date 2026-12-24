class cITSUIModeObject {
public:
    virtual ~cITSUIModeObject() {}
};

class cTSUIModeCinematic : public cITSUIModeObject {
public:
    cTSUIModeCinematic();
    virtual ~cTSUIModeCinematic();

    int mUnknown04[12];
};

cTSUIModeCinematic::cTSUIModeCinematic() {}
