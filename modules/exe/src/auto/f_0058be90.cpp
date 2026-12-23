// c5d-cflags: -/EHsc -/GL
// Finds which texture slot a material file means by its name for it; reports a name that isn't in the table.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string; only what the destructor needs is declared.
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
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e5d0]
SaveString_007975e0 FormatString_0045e5d0(int iUnknown, const char* szFormat, ...);

// src: GUESS (confidence: low)
class View_00567520
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_00567520 g_kView_00c27d00;

// src: GUESS (confidence: low)
struct Slot_0058be90
{
    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    int m_iSlot;
    // src: GUESS (confidence: low)
    int m_iKind;
};
// src: GUESS (confidence: low) [0x0095f1d8]
extern Slot_0058be90 g_akSlots_0095f1d8[];

// src: GUESS (confidence: low) [0x0058be90]
void __stdcall FindTextureSlot_0058be90(const char* szName, int* piUnused, int* piSlot, int* piKind)
{
    *piUnused = 0xffff;
    for (int i = 0; g_akSlots_0095f1d8[i].m_szName; ++i)
    {
        if (strcmp(g_akSlots_0095f1d8[i].m_szName, szName) == 0)
        {
            *piSlot = g_akSlots_0095f1d8[i].m_iSlot;
            *piKind = g_akSlots_0095f1d8[i].m_iKind;
            return;
        }
    }
    *piSlot = 0xffff;
    g_kView_00c27d00.Notify(FormatString_0045e5d0(1, "Found texture assignment to unrecognized slot named: '%s'.  You need a new engine build...", szName));
}
