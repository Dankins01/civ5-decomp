// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Destructor of the session object of f_004be540.cpp: takes down its layout, closes the leader view and what belongs to
// it, and frees its strings, queue and pools.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class Layout_004ba590
{
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Layout_004ba590();
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class Owner_00589ca0
{
public:
    // src: GUESS (confidence: low) [0x00589ca0]
    void Erase(int iListener);
};
// src: GUESS (confidence: low)
class Owner_0058a210 : public Owner_00589ca0
{
public:
    // src: GUESS (confidence: low) [0x0058a590]
    void Close();
};
// src: GUESS (confidence: low)
class View_0058b130 : public Owner_0058a210
{
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0058b130 g_kObject_00c27d00;
// src: GUESS (confidence: low)
class CmdListOwner_0064b400
{
public:
    // src: GUESS (confidence: low) [0x0064b400]
    void ClearCommands();
};
// src: GUESS (confidence: low) [0x00b1fb10]
extern CmdListOwner_0064b400 g_kObject_00b1fb10;
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e070]
    void Reset();
};
// src: GUESS (confidence: low) [0x00c2e918]
extern System_0059e070 g_kObject_00c2e918;

// src: GUESS (confidence: low)
class Pool_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0067a250]
    ~Pool_0049ce50();
    int m_ai000[0x165];
};
// src: GUESS (confidence: low)
class Lines_004bd4b0
{
public:
    __forceinline ~Lines_004bd4b0()  // src: GUESS (confidence: low)
    {
        Clear();
        FreeAligned_004959d0(m_pvBlock);
    }
    // src: GUESS (confidence: low) [0x004bd040]
    void Clear();
    void* m_pvBlock;  // src: GUESS (confidence: low)
    int m_ai04[4];
};

// src: GUESS (confidence: low)
class First_004be540
{
public:
    __forceinline virtual ~First_004be540() {}  // src: GUESS (confidence: low)
    int m_i04;
    int m_i08;
    int m_i0c;
};
// src: GUESS (confidence: low)
class Second_004be540
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_004be540 : public First_004be540, public Second_004be540
{
public:
    // src: GUESS (confidence: low) [0x004bd370]
    virtual ~Session_004be540();
    Layout_004ba590* m_pkLayout;    // +0x14, src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;  // +0x18, src: GUESS (confidence: low)
    Pool_0049ce50 m_kPoolA;         // +0x1c, src: GUESS (confidence: low)
    Pool_0049ce50 m_kPoolB;         // +0x5b0, src: GUESS (confidence: low)
    char m_acb44[0x50];
    SaveString_007975e0 m_strA;     // +0xb94, src: GUESS (confidence: low)
    SaveString_007975e0 m_strB;     // +0xb98, src: GUESS (confidence: low)
    Lines_004bd4b0 m_kQueue;        // +0xb9c, src: GUESS (confidence: low)
};

Session_004be540::~Session_004be540()
{
    delete m_pkLayout;
    g_kObject_00c27d00.Close();
    g_kObject_00b1fb10.ClearCommands();
    g_kObject_00c2e918.Reset();
    g_kObject_00c27d00.Erase((int)static_cast<Second_004be540*>(this));
}
