// c5d-cflags: -/EHsc -/GL +/GS-
// Loads a unit's model file and then the member that waits for it: reads the file, its bones and its parts.
#include <stdio.h>

// src: GUESS (confidence: low)
class Listener_00500140
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    // src: GUESS (confidence: low)
    __forceinline Listener_00500140() : m_iA(0), m_iB(0), m_iC(0) {}
    int m_iA;
    int m_iB;
    int m_iC;
};
// src: GUESS (confidence: low)
class Binder_00500140 : public Listener_00500140
{
public:
    // src: GUESS (confidence: low)
    __forceinline Binder_00500140(void* pTarget) : m_pTarget(pTarget) {}
    // src: GUESS (confidence: low) [0x004fcc40]
    virtual void V00();
    void* m_pTarget;             // +0x10
};
// src: GUESS (confidence: low)
class Model_00500140
{
public:
    // src: GUESS (confidence: low) [0x004fddb0]
    Model_00500140();
    // src: GUESS (confidence: low) [0x004ffba0]
    bool Begin(int iContext, void* pItems, int iMode);
    char m_ac00[0x141c];
};
// src: GUESS (confidence: low)
class Loader_00500140
{
public:
    // src: GUESS (confidence: low)
    __forceinline Loader_00500140() : m_iContext(0), m_pItems(m_aiStore), m_iCount(0), m_iMax(64) {}
    // src: GUESS (confidence: low) [0x004feb90]
    ~Loader_00500140();
    // src: GUESS (confidence: low) [0x004fe0a0]
    void Init(void* pOwner, Listener_00500140* pListener, int iMode);
    // src: GUESS (confidence: low) [0x004fe140]
    bool Load(const char* szFile, int iMode, float fScale);
    // src: GUESS (confidence: low) [0x004fe7d0]
    bool ReadBones(const char* szFile);

    int m_iContext;
    Model_00500140 m_kModel;         // +0x04
    int* m_pItems;               // +0x1420
    int m_iCount;
    int m_iMax;
    int m_aiStore[64];           // +0x142c
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
class Unit_00500140
{
public:
    // src: GUESS (confidence: low) [0x00500140]
    void Bind(void* pTarget);

    char m_ac00[0x80];
    char m_acFile[0xc0];         // +0x80
    float m_fScale;              // +0x140
    char m_ac144[0x4c0 - 0x144];
    char m_acOwner[4];           // +0x4c0
};

void Unit_00500140::Bind(void* pTarget)
{
    Loader_00500140 kLoader;
    Binder_00500140 kListener(pTarget);
    kLoader.Init(m_acOwner, &kListener, 0);
    if (kLoader.Load(m_acFile, 1, m_fScale))
    {
        kLoader.ReadBones(m_acFile);
        kLoader.m_kModel.Begin(kLoader.m_iContext, kLoader.m_pItems, 0);
    }
    else
    {
        char acText[0x100];
        sprintf(acText, "Could not load %s, in cvUnitLibrary::BindAsset", m_acFile);
    }
}
