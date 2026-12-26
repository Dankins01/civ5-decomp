// c5d-cflags: -/EHsc -/GL
// Describes the sound engine's cache as text: its size, its hits and misses, and what is in it.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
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
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iIndex, int iCount, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);

    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const SaveString_007975e0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText != 0 ? (int)strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Append(const SaveString_007975e0& kOther) { Insert(GetLength(), kOther.GetLength(),
            kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText) { Insert(GetLength(), strlen(szText), szText, 0); }
};
// src: GUESS (confidence: low)
class String_0045d880 : public SaveString_007975e0
{
public:
    String_0045d880(const String_0045d880& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~String_0045d880() {}
    // src: GUESS (confidence: low) [0x0045d880]
    String_0045d880 operator+(const char* szRight) const;
};
// src: GUESS (confidence: low) [0x0087cba0]
SaveString_007975e0 DescribeSize_0087cba0(const char* szName, unsigned __int64 uiBytes);

// src: GUESS (confidence: low) [0x0086ccd0]
class State_0086ccd0
{
public:
    // src: GUESS (confidence: low) [0x0086ccd0]
    void Reset();
};
// src: GUESS (confidence: low)
struct Pair_0086d8d0
{
    Pair_0086d8d0() : m_iFirst(0), m_iSecond(0) {}
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0087d4a0
{
    __forceinline Part_0087d4a0() { ((State_0086ccd0*)this)->Reset(); }
    __forceinline ~Part_0087d4a0() {}

    Pair_0086d8d0 m_akPairs[16];  // src: GUESS (confidence: low)
    int m_iUsers;    // +0x80, src: GUESS (confidence: low)
    int m_iDevice;   // +0x84, src: GUESS (confidence: low)
    int m_ai88[3];
    SaveString_007975e0 m_strName;  // +0x94, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00884630;
// src: GUESS (confidence: low)
class RecordOwner_008846c0
{
public:
    // src: GUESS (confidence: low) [0x008846c0]
    bool GetRecord(Record_00884630& kOut);
};
// src: GUESS (confidence: low)
class SlotSet_0091e7e0
{
public:
    // src: GUESS (confidence: low) [0x00884360]
    int GetTotal() const;
};
// src: GUESS (confidence: low)
class Fieldc0Holder_009061b0
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    char GetFieldc0() const;
};
// src: GUESS (confidence: low)
class Engine_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iDevice, bool bDefault);
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    char m_ac000[0xdc];
    unsigned int m_uiCacheMax;    // +0xdc, src: GUESS (confidence: low)
    char m_ac0e0[0x96c];
    RecordOwner_008846c0** m_ppkFirst;  // +0xa4c, src: GUESS (confidence: low)
    RecordOwner_008846c0** m_ppkLast;   // +0xa50, src: GUESS (confidence: low)
    int m_ia54;
    unsigned int m_uiCacheUsed;   // +0xa58, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// Empty texts, each its own copy.
// src: EXE [0x009d1d6e]
extern const char g_szEmpty_009d1d6e[];
// src: EXE [0x009d1d6f]
extern const char g_szEmpty_009d1d6f[];
// src: EXE [0x009d1d8f]
extern const char g_szEmpty_009d1d8f[];
// src: EXE [0x009d1da5]
extern const char g_szEmpty_009d1da5[];
// src: EXE [0x009d26ac]
extern const char g_szNewLine_009d26ac[];
// src: GUESS (confidence: low)
class CacheInfo_0087d4a0
{
public:
    // src: GUESS (confidence: low) [0x0087d4a0]
    void Describe(SaveString_007975e0& strOut);

    int m_ai00[7];
    int m_iHits;    // +0x1c, src: GUESS (confidence: low)
    int m_iMisses;  // +0x20, src: GUESS (confidence: low)
};

void CacheInfo_0087d4a0::Describe(SaveString_007975e0& strOut)
{
    Engine_00665d50* const pkEngine = g_pkEngine_00665d50;
    if (pkEngine == 0 || !((Fieldc0Holder_009061b0*)pkEngine)->GetFieldc0())
        return;
    SaveString_007975e0 strUnused;
    SaveString_007975e0 strFirst;
    SaveString_007975e0 strThird;
    SaveString_007975e0 strSecond;
    SaveString_007975e0 strText;
    SaveString_007975e0 strLine;
    strFirst.Assign(0, g_szEmpty_009d1d6e, 0);
    strSecond.Assign(0, g_szEmpty_009d1d6f, 0);
    strThird.Assign(0, g_szEmpty_009d1d8f, 0);
    strOut.Set(DescribeSize_0087cba0("Dynamic Memory (Cache) Max Size", pkEngine->m_uiCacheMax));
    strOut.Append(DescribeSize_0087cba0("Dynamic Memory (Cache) Used", pkEngine->m_uiCacheUsed));
    strLine.Format("Cache Hits:   %d             Cache Misses: %d\n\n", m_iHits, m_iMisses);
    strOut.Append(strLine);
    strOut.Append("Cache Contents (top == most recent):\n");
    strOut.Append("Filename                                            Mem         NumVariations\n");
    strOut.Append("---------------------------------------------------------------------------------\n");
    for (RecordOwner_008846c0** ppkSound = pkEngine->m_ppkFirst; ppkSound != pkEngine->m_ppkLast; ++ppkSound)
    {
        Part_0087d4a0 kPart;
        strText.Assign(0, g_szEmpty_009d1da5, 0);
        RecordOwner_008846c0* const pkSound = *ppkSound;
        if (pkSound != 0)
        {
            pkSound->GetRecord((Record_00884630&)kPart);
            if (kPart.m_strName.GetLength() == 0)
                strText.Set(((Engine_0086db70*)pkEngine)->GetDeviceName(kPart.m_iDevice, false));
            else
                strText.Set(kPart.m_strName);
            strLine.Format("%-40s", strText.m_pszData);
            strOut.Append((String_0045d880&)strLine + "  ");
            strText.Format("%10.02f(KB)", (unsigned int)((SlotSet_0091e7e0*)pkSound)->GetTotal() * (1.0f / 1024.0f));
            strOut.Append((String_0045d880&)strText + "       ");
            strText.Format("%-3d", kPart.m_iUsers);
            strOut.Append((String_0045d880&)strText + g_szNewLine_009d26ac);
        }
    }
}
