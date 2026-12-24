// c5d-cflags: -/GL -/EHsc +/GS-
// An animated UI control loads itself from its layout file: its speed and pauses, how it repeats, the shape of its
// movement and whether it starts stopped, then what its base class loads.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline ~SaveString_007975e0() { Reset(); }

    void Reset()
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
// src: GUESS (confidence: medium)
template <int N>
class FStringFixedBufferA
{
public:
    // src: GUESS (confidence: medium) [0x00423ec0 for N = 0x100]
    FStringFixedBufferA(SaveString_007975e0& kString);

    int m_iCapacity;   // src: GUESS (confidence: medium)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sField08;  // src: GUESS (confidence: low)
    short m_sNoFree;   // src: GUESS (confidence: medium)
    char m_aBuffer[N];  // src: GUESS (confidence: medium)
};

// An element of the layout file.
// src: GUESS (confidence: low)
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class String_004e53a0;
// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& strValue, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfOut, const char* szName, unsigned int uiNameSize) const;
};

// The texts "t" and "1".
// src: EXE [0x0097437c]
extern const char g_szTrue_0097437c[];
// src: EXE [0x00974380]
extern const char g_szOne_00974380[];

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();
    // src: GUESS (confidence: low) [0x0069f8a0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    int m_ai04[15];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: medium)
    int m_ai44[17];
};
// src: GUESS (confidence: medium)
class AnimControl_0068c930 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: medium) [0x0068c930]
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);

    float m_fSpeed;          // +0x88, src: EXE
    float m_fPause;          // +0x8c, src: EXE
    float m_fEndPause;       // +0x90, src: EXE
    int m_i94;               // src: GUESS (confidence: low)
    float m_fFunctionPower;  // +0x98, src: EXE
    int m_iCycle;            // +0x9c, src: EXE
    int m_iFunction;         // +0xa0, src: EXE
};

void AnimControl_0068c930::LoadAttributes(XmlNode_004e2b70* pNode, int iContext)
{
    SaveString_007975e0 strValue;
    FStringFixedBufferA<0x100> kBuffer(strValue);

    reinterpret_cast<const XmlNode_004865e0*>(pNode)->ReadAttribute(&m_fSpeed, "Speed", 5);
    reinterpret_cast<const XmlNode_004865e0*>(pNode)->ReadAttribute(&m_fPause, "Pause", 5);
    reinterpret_cast<const XmlNode_004865e0*>(pNode)->ReadAttribute(&m_fEndPause, "EndPause", 8);

    if (reinterpret_cast<const XmlNode_004e53a0*>(pNode)->GetAttribute(reinterpret_cast<String_004e53a0&>(strValue), "Cycle", 5))
    {
        if (_stricmp(strValue.m_pszData, "Once") == 0)
            m_iCycle = 0;
        else if (_stricmp(strValue.m_pszData, "Bounce") == 0)
            m_iCycle = 2;
        else if (_stricmp(strValue.m_pszData, "OneBounce") == 0)
            m_iCycle = 3;
    }
    if (reinterpret_cast<const XmlNode_004e53a0*>(pNode)->GetAttribute(reinterpret_cast<String_004e53a0&>(strValue), "Function", 8))
    {
        if (_strnicmp(strValue.m_pszData, "Square", 1) == 0)
            m_iFunction = 1;
        else if (_strnicmp(strValue.m_pszData, "Root", 1) == 0)
            m_iFunction = 2;
    }
    if (reinterpret_cast<const XmlNode_004e53a0*>(pNode)->GetAttribute(reinterpret_cast<String_004e53a0&>(strValue), "Stopped", 7))
    {
        if (_strnicmp(strValue.m_pszData, g_szTrue_0097437c, 1) == 0 || strncmp(strValue.m_pszData, g_szOne_00974380, 1) == 0)
            m_uiFlags |= 0x800000;
    }
    reinterpret_cast<const XmlNode_004865e0*>(pNode)->ReadAttribute(&m_fFunctionPower, "FunctionPower", 13);

    Control_0069b1b0::Load(pNode, iContext);
}
