// c5d-cflags: -/EHsc
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_004c2b70 : public FStringA
{
public:
    ~SaveString_004c2b70()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class View_004c2b70
{
public:
    virtual ~View_004c2b70();
    // src: GUESS (confidence: low) [0x0067afc0]
    void Detach();
};
// src: GUESS (confidence: low)
class Part_004c2b70
{
public:
    // src: GUESS (confidence: low) [0x00468f80]
    ~Part_004c2b70();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_004c2b70
{
public:
    // src: GUESS (confidence: low) [0x0067a250]
    ~PartB_004c2b70();
    char m_ac00[0x5d8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartC_004c2b70
{
public:
    // src: GUESS (confidence: low) [0x0084aa80]
    ~PartC_004c2b70();
    char m_ac00[0x17c];  // src: GUESS (confidence: low)
};
struct Task_004c2b70;
// src: GUESS (confidence: low)
class Textures_004c2b70
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    int DeleteTask(Task_004c2b70* pkTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004c2b70* g_pkTextures_004c2b70;
// src: GUESS (confidence: low)
class Base_004c2b70
{
public:
    virtual ~Base_004c2b70() {}
    int m_ai04[3];  // src: GUESS (confidence: low)
    Task_004c2b70* m_pkTask;  // src: GUESS (confidence: low)
    int m_ai14[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004c2b70 : public Base_004c2b70
{
public:
    virtual ~Object_004c2b70();
    View_004c2b70* m_pkView;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    PartC_004c2b70 m_kC;  // src: GUESS (confidence: low)
    PartB_004c2b70 m_kB;  // src: GUESS (confidence: low)
    SaveString_004c2b70 m_strName;  // src: GUESS (confidence: low)
    char m_ac7A0[0x104];  // src: GUESS (confidence: low)
    Part_004c2b70 m_kPart;  // src: GUESS (confidence: low)
};
Object_004c2b70::~Object_004c2b70()
{
    if (m_pkView)
    {
        m_pkView->Detach();
        delete m_pkView;
    }
    g_pkTextures_004c2b70->DeleteTask(m_pkTask);
}
