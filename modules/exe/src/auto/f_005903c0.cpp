// c5d-cflags: -/EHsc -/GL
// Binds a material's textures and shader; complains when it is missing or has no parameters.
#include <string.h>

void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct StringHeader_005903c0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_0045e5d0
{
  
    // src: GUESS (confidence: low)
    __forceinline Text_0045e5d0() { m_pData = (char*)GetInitData_005903c0() + 0x0c; }
  
    // src: GUESS (confidence: low)
    __forceinline ~Text_0045e5d0()
    {
        StringHeader_005903c0* pBlock = (StringHeader_005903c0*)m_pData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005903c0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pData = 0;
        m_pData = (char*)GetInitData_005903c0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData_005903c0();

    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5d0]
Text_0045e5d0 Format_0045e5d0(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Notifier_00589b30
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(int iText);
};
class Leaders_004ba590;
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;
__forceinline void Complain_005903c0(const Text_0045e5d0& strText)
{
    ((Notifier_00589b30&)g_kLeaders_004ba590).Notify((int)&strText);
}
struct SamplerInfo_00852540
{
    int m_ai00[4];
};

class Counted_008ec7d0
{
public:
    // src: GUESS (confidence: low) [0x00852260]
    bool HasCount() const;
};

class ParamSource_00852380
{
public:
    // src: GUESS (confidence: low) [0x00852540]
    int CollectSamplers(SamplerInfo_00852540* pOut);
};

// src: GUESS (confidence: low) [0x008521a0]
int __fastcall GetField_008ec710(void* p);

struct Entry_00851380
{
    int m_i00;
    int m_iParams;  // src: GUESS (confidence: low)
};

class Handler_005903c0
{
public:
    // src: GUESS (confidence: low) [0x005903c0]
    void Handle(int iArg, Entry_00851380* pEntry, int iValue1, int iValue2);
    // src: GUESS (confidence: low) [0x0058fcc0]
    void BindTextures(int iArg, int iSamplers, const SamplerInfo_00852540* pkSamplers, const Entry_00851380* pkEntry,
                      int iValue1);
    // src: GUESS (confidence: low) [0x0058ff10]
    void BindShader(int iArg, int iName, int iValue1, int iValue2);
};

void Handler_005903c0::Handle(int iArg, Entry_00851380* pEntry, int iValue1, int iValue2)
{
    if (!pEntry)
    {
        Complain_005903c0(Format_0045e5d0(1, "Found NULL material info.  This indicates an export problem"));
        return;
    }
    int* piParams = &pEntry->m_iParams;
    if (!((Counted_008ec7d0*)piParams)->HasCount())
    {
        Complain_005903c0(Format_0045e5d0(1, "Found material info without parameters.  This indicates an export problem"));
        return;
    }
    SamplerInfo_00852540 akSamplers[16];
    int iSamplers = ((ParamSource_00852380*)piParams)->CollectSamplers(akSamplers);
    BindTextures(iArg, iSamplers, akSamplers, pEntry, iValue1);
    BindShader(iArg, GetField_008ec710(piParams), iValue1, iValue2);
}
