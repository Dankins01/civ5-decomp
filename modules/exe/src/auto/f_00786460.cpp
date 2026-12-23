// c5d-cflags: -/EHsc -/GL
// The name of the sound or the sound script at a place in the sound system's lists; an empty text without one. The text
// stays valid until the next call.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_00786460 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00786460() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00786460() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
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
// Room for a string's text that is never given back.
// src: GUESS (confidence: low)
struct Room_00786460
{
    // src: GUESS (confidence: low)
    __forceinline Room_00786460() 
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x100;
        m_iLength = 0;
    }

    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
    char m_acText[0x100];  // +0x0c
};
// src: GUESS (confidence: low)
struct List_00786460
{
    // src: GUESS (confidence: low)
    __forceinline int size() const { return (int)(m_pEnd - m_pBegin); }

    int m_iAllocator;
    void** m_pBegin;
    void** m_pEnd;
    void** m_pCapacity;
};
// src: GUESS (confidence: low)
class Sounds_00786460
{
public:
    char m_ac000[0xa5c];
    List_00786460 m_kSounds;   // +0xa5c
    List_00786460 m_kScripts;  // +0xa6c
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Sounds_00786460* g_pSounds_00786460;
// src: EXE [0x009a38a7]
extern const char g_szEmpty_009a38a7[];

// src: GUESS (confidence: low)
struct Handles_00786460
{
    // src: GUESS (confidence: low)
    __forceinline Handles_00786460() : m_iCount(0), m_iCapacity(0) { m_pData = 0; }

    void* m_pData;
    int m_iCount;
    int m_iCapacity;
};
// src: GUESS (confidence: low)
class Access_00786460
{
public:
    // src: GUESS (confidence: low)
    __forceinline Access_00786460() : m_b00(false), m_i04(0), m_i14(0), m_i18(0), m_i1c(0), m_i20(0) {}
    // src: GUESS (confidence: low) [0x0087cc30]
    bool GetSoundName(int iIndex, String_00786460& strName);
    // src: GUESS (confidence: low) [0x0087d130]
    bool GetScriptName(int iIndex, String_00786460& strName);

    bool m_b00;
    int m_i04;
    Handles_00786460 m_kHandles;  // +0x08
    int m_i14;
    int m_i18;
    int m_i1c;
    int m_i20;
};

// src: GUESS (confidence: low) [0x00786460]
const char* GetSoundName_00786460(int iScripts, int iIndex)
{
    if (g_pSounds_00786460 == 0)
        return g_szEmpty_009a38a7;
    static Room_00786460 s_kRoom;
    s_kRoom.m_acText[0] = 0;
    String_00786460 strName;
    strName.Release();
    strName.m_pszData = s_kRoom.m_acText;
    Access_00786460 kAccess;
    if (iScripts == 0)
    {
        if (iIndex < g_pSounds_00786460->m_kSounds.size())
            kAccess.GetSoundName(iIndex, strName);
    }
    else
    {
        if (iIndex < g_pSounds_00786460->m_kScripts.size())
            kAccess.GetScriptName(iIndex, strName);
    }
    return s_kRoom.m_acText;
}
