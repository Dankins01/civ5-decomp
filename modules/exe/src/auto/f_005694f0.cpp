// c5d-cflags: -/EHsc -/GL
#include <string.h>
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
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
SaveString_007975e0 Format_005694f0(int iUnknown, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Log_005694f0 {
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Log_005694f0 g_kLog_005694f0;
// src: GUESS (confidence: low)
class Device_005694f0 {
public:
    // src: GUESS (confidence: low) [0x00821ba0]
    void* Lock(int iBuffer, int iFrame);
    // src: GUESS (confidence: low) [0x00824dc0]
    void Unlock(int iBuffer, int iFrame, int iCount);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Device_005694f0* g_pkDevice_005694f0;
// src: GUESS (confidence: low)
struct Vertex_005694f0 {
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Fur_005694f0 {
    int m_iBuffer;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Vertex_005694f0* m_pkVertices;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005694f0]
void __stdcall Upload_005694f0(Fur_005694f0* pkFur, int iFrame)
{
    void* pvVertices = g_pkDevice_005694f0->Lock(pkFur->m_iBuffer, iFrame);
    if (!pvVertices)
    {
        g_kLog_005694f0.Notify(Format_005694f0(1, "Failed to lock dynamic VB for fur physics."));
        return;
    }
    memcpy(pvVertices, pkFur->m_pkVertices, pkFur->m_iCount * sizeof(Vertex_005694f0));
    g_pkDevice_005694f0->Unlock(pkFur->m_iBuffer, iFrame, pkFur->m_iCount);
}
