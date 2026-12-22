// The other half of f_00447fc0.cpp: tells the object at +0x10 through its slot 0x40, asks the child
// (when there is one) through its slot 0x14, clears the ready flag at +0x44 and returns the child's
// answer, or true without a child.

// src: GUESS (confidence: low)
class Child_00447fc0
{
public:
    virtual void V000(); virtual void V004();
    virtual void V008(); virtual void V00c();
    // src: GUESS (confidence: low)
    virtual bool IsReady();  // +0x10
    // src: GUESS (confidence: low)
    virtual bool Release();  // +0x14
};

// src: GUESS (confidence: low)
class Listener_00447fc0
{
public:
    virtual void V000(); virtual void V004();
    virtual void V008(); virtual void V00c();
    virtual void V010(); virtual void V014();
    virtual void V018(); virtual void V01c();
    virtual void V020(); virtual void V024();
    virtual void V028(); virtual void V02c();
    virtual void V030(); virtual void V034();
    virtual void V038();
    // src: GUESS (confidence: low)
    virtual void OnReady();  // +0x3c
    // src: GUESS (confidence: low)
    virtual void OnRelease();  // +0x40
};

// src: GUESS (confidence: low)
class Owner_00447fc0
{
public:
    virtual void V000(); virtual void V004();
    virtual void V008(); virtual void V00c();
    virtual void V010(); virtual void V014();
    virtual void V018(); virtual void V01c();
    virtual void V020(); virtual void V024();
    virtual void V028(); virtual void V02c();
    virtual void V030(); virtual void V034();
    virtual void V038(); virtual void V03c();
    virtual void V040(); virtual void V044();
    virtual void V048(); virtual void V04c();
    virtual void V050(); virtual void V054();
    virtual void V058(); virtual void V05c();
    virtual void V060(); virtual void V064();
    virtual void V068(); virtual void V06c();
    virtual void V070(); virtual void V074();
    virtual void V078(); virtual void V07c();
    virtual void V080(); virtual void V084();
    virtual void V088(); virtual void V08c();
    virtual void V090(); virtual void V094();
    virtual void V098(); virtual void V09c();
    virtual void V0a0(); virtual void V0a4();
    virtual void V0a8(); virtual void V0ac();
    virtual void V0b0(); virtual void V0b4();
    virtual void V0b8(); virtual void V0bc();
    virtual void V0c0(); virtual void V0c4();
    virtual void V0c8(); virtual void V0cc();
    virtual void V0d0(); virtual void V0d4();
    virtual void V0d8(); virtual void V0dc();
    virtual void V0e0(); virtual void V0e4();
    virtual void V0e8(); virtual void V0ec();
    virtual void V0f0(); virtual void V0f4();
    virtual void V0f8(); virtual void V0fc();
    virtual void V100(); virtual void V104();
    virtual void V108(); virtual void V10c();
    virtual void V110(); virtual void V114();
    virtual void V118(); virtual void V11c();
    virtual void V120(); virtual void V124();
    virtual void V128(); virtual void V12c();
    virtual void V130(); virtual void V134();
    virtual void V138(); virtual void V13c();
    virtual void V140(); virtual void V144();
    virtual void V148(); virtual void V14c();
    virtual void V150(); virtual void V154();
    virtual void V158(); virtual void V15c();
    virtual void V160(); virtual void V164();
    virtual void V168(); virtual void V16c();
    virtual void V170(); virtual void V174();
    virtual void V178(); virtual void V17c();
    virtual void V180(); virtual void V184();
    virtual void V188(); virtual void V18c();
    virtual void V190(); virtual void V194();
    virtual void V198(); virtual void V19c();
    virtual void V1a0(); virtual void V1a4();
    // src: GUESS (confidence: low)
    virtual Child_00447fc0* GetChild();  // +0x1a8

    // src: GUESS (confidence: low) [0x00448010]
    bool Release();

    char m_ac04[0xc];
    // src: GUESS (confidence: low)
    Listener_00447fc0* m_pListener;  // +0x10
    char m_ac14[0x30];
    // src: GUESS (confidence: low)
    bool m_bReady;                   // +0x44
};

bool Owner_00447fc0::Release()
{
    bool bResult = true;
    m_pListener->OnRelease();
    if (GetChild())
        bResult = GetChild()->Release();
    m_bReady = false;
    return bResult;
}
