// c5d-cflags: -/EHsc -/GL
// Sets the interface up: prepares the queries for colours and icon fonts, loads the colours, and joins the event
// that the interface listens to.
#include "Database/Connection.h"
#include "Database/Results.h"
// src: GUESS (confidence: low)
// A call to a member function of an object, for an event.
template <class T, class Arg> struct Delegate_0049d9f0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x944];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x006a5300]
void Prepare_006a5300();
// src: GUESS (confidence: low) [0x0049ad80]
void PostNetSession_0049ad80(int iDelegate);
// src: GUESS (confidence: low)
struct Target_00780140;
struct Event_00683da0;
// src: GUESS (confidence: low)
class Owner_0077f3d0
{
public:
    // src: GUESS (confidence: low) [0x0077f3d0]
    void Add(Target_00780140* pkTarget);
};
// src: GUESS (confidence: low)
struct Registry_004933d0
{
    int m_i00;  // src: GUESS (confidence: low)
    Owner_0077f3d0 m_kOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low)
class Control_0067b820
{
public:
    // src: GUESS (confidence: low) [0x0067b820]
    void Reset();
    char m_ac000[0x6b8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolObject_00b229b0
{
public:
    // src: GUESS (confidence: low) [0x00684540]
    static PoolObject_00b229b0* Acquire();
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void Func0c();
    virtual void Open();
};
// src: GUESS (confidence: low)
class UIManager_00683da0
{
public:
    // src: GUESS (confidence: low) [0x006884b0]
    void Open();
    // src: GUESS (confidence: low) [0x006811b0]
    void Clear();
    // src: GUESS (confidence: low) [0x00685340]
    void LoadColors();
    // src: GUESS (confidence: low) [0x00683da0]
    void OnEvent(const Event_00683da0* pkEvent);
    char m_ac0000[0x28];  // src: GUESS (confidence: low)
    Control_0067b820 m_kControl;  // src: GUESS (confidence: low)
    PoolObject_00b229b0* m_pkRoot;  // src: GUESS (confidence: low)
    char m_ac06e4[8];  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
    char m_ac06f0[0x972c - 0x6f0];  // src: GUESS (confidence: low)
    Database::Results m_kColors;  // src: GUESS (confidence: low)
    Database::Results m_kIconFonts;  // src: GUESS (confidence: low)
};

void UIManager_00683da0::Open()
{
    Clear();
    Database::Connection& kDatabase = g_pEngineOwner_0076c1c0->m_kDatabase;
    kDatabase.Execute(m_kColors, "select Red, Green, Blue, Alpha from Colors where Type = ? LIMIT 1;", -1);
    kDatabase.Execute(m_kIconFonts, 
        "SELECT IconFontTextureFile, IconMapping from IconFontMapping inn"
        "er join IconFontTextures on IconFontMapping.IconFontTexture = IconFontTextures.IconFon"
        "tTexture where IconFontMapping.IconName = ? LIMIT 1", -1);
    LoadColors();
    Prepare_006a5300();
    g_pkRegistry_004933d0->m_kOwner.Add((Target_00780140*)this);
    m_kControl.Reset();
    m_pkRoot = PoolObject_00b229b0::Acquire();
    m_pkRoot->Open();
    Delegate_0049d9f0<UIManager_00683da0, const Event_00683da0*> kDelegate;
    kDelegate.m_pfnMethod = &UIManager_00683da0::OnEvent;
    kDelegate.m_pTarget = this;
    PostNetSession_0049ad80((int)&kDelegate);
    m_iFlags |= 0x20;
}
