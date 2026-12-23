// c5d-cflags: -/GL -/EHsc +/GS-
// A button-like UI control loads itself from its layout file: two numbers for Lua, whether it makes the usual sound and
// whether it is disabled, then what its base class loads.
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
    // src: GUESS (confidence: medium) [0x00466be0 for N = 0x200]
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
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* pOut, const char* szName, unsigned int uiNameSize) const;
};

// The texts "t" and "1".
// src: EXE [0x009770fc]
extern const char g_szTrue_009770fc[];
// src: EXE [0x0097720c]
extern const char g_szOne_0097720c[];
// src: EXE [0x0097721c]
extern const char g_szTrue_0097721c[];
// src: EXE [0x00977220]
extern const char g_szOne_00977220[];

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();
    // src: GUESS (confidence: low) [0x0069f8a0]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    int m_ai04[15];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: medium)
    int m_ai44[44];
};
// src: GUESS (confidence: low)
class Button_00694010 : public Control_0069b1b0
{
public:
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);

    int m_iVoid1;  // +0xf4, src: EXE
    int m_iVoid2;  // +0xf8, src: EXE
};

// src: GUESS (confidence: low) [0x00694010]
void Button_00694010::LoadAttributes(XmlNode_004e2b70* pNode, int iContext)
{
    SaveString_007975e0 strValue;
    FStringFixedBufferA<0x200> kBuffer(strValue);
    reinterpret_cast<const XmlNode_004134d0*>(pNode)->ReadAttribute(&m_iVoid1, "Void1", 5);
    reinterpret_cast<const XmlNode_004134d0*>(pNode)->ReadAttribute(&m_iVoid2, "Void2", 5);
    if (reinterpret_cast<const XmlNode_004e53a0*>(pNode)->GetAttribute(reinterpret_cast<String_004e53a0&>(strValue), "NoDefaultSound", 14))
    {
        if (_strnicmp(strValue.m_pszData, g_szTrue_009770fc, 1) == 0 || strncmp(strValue.m_pszData, g_szOne_0097720c, 1) == 0)
            m_uiFlags |= 0x2000000;
    }
    if (reinterpret_cast<const XmlNode_004e53a0*>(pNode)->GetAttribute(reinterpret_cast<String_004e53a0&>(strValue), "Disabled", 8))
    {
        if (_strnicmp(strValue.m_pszData, g_szTrue_0097721c, 1) == 0 || strncmp(strValue.m_pszData, g_szOne_00977220, 1) == 0)
            m_uiFlags |= 0x20000;
    }
    Control_0069b1b0::Load(pNode, iContext);
}
