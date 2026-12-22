// With bSet, stores the target and hands it to the object's attach virtual; otherwise tells the
// target to stop (its slot 0x78, with 0) and passes the current tick count to the object's slot 0x74.

// src: LIB
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

// src: GUESS (confidence: low)
class Target_007bbf40
{
public:
    virtual void V00(); virtual void V04();
    virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14();
    virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24();
    virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34();
    virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44();
    virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54();
    virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64();
    virtual void V68(); virtual void V6c();
    virtual void V70(); virtual void V74();
    // src: GUESS (confidence: low)
    virtual void Stop(int iFlags);  // +0x78
};

// src: GUESS (confidence: low)
class Owner_007bbf40
{
public:
    virtual void V00(); virtual void V04();
    virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14();
    virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24();
    virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34();
    virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44();
    virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54();
    virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64();
    virtual void V68(); virtual void V6c();
    virtual void V70();
    // src: GUESS (confidence: low)
    virtual void SetTime(unsigned long ulTicks);  // +0x74
    virtual void V78(); virtual void V7c();
    virtual void V80(); virtual void V84();
    virtual void V88();
    // src: GUESS (confidence: low)
    virtual void Attach(Target_007bbf40* pTarget);  // +0x8c

    // src: GUESS (confidence: low) [0x007bbf40]
    void SetTarget(Target_007bbf40* pTarget, int bSet);

    char m_ac04[0x4c];
    // src: GUESS (confidence: low)
    Target_007bbf40* m_pTarget;  // +0x50
};

void Owner_007bbf40::SetTarget(Target_007bbf40* pTarget, int bSet)
{
    if (bSet)
    {
        m_pTarget = pTarget;
        Attach(pTarget);
        return;
    }
    pTarget->Stop(0);
    SetTime(GetTickCount());
}
