// c5d-cflags: -/EHsc -/GL +/GS-
// Reads how a control is placed in its parent from two words: right or centre across, bottom or centre down. Only the first
// letter of each word counts.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0069d8a0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0069d8a0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0069d8a0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class StringRoom_0069d8a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringRoom_0069d8a0(String_0069d8a0& strUser);
    char m_ac00[0x10c];
};
// The text is in the program twice.
// src: EXE [0x00979438]
extern const char g_szCenter_00979438[];
// src: EXE [0x00979448]
extern const char g_szCenter_00979448[];
// src: EXE [0x00979430]
extern const char g_szRight_00979430[];
// src: EXE [0x00979440]
extern const char g_szBottom_00979440[];

// src: GUESS (confidence: low)
class Control_0069d8a0
{
public:
    // src: GUESS (confidence: low) [0x0069d8a0]
    int ReadPlace(const char* szText);
    // src: GUESS (confidence: low) [0x0069b510]
    void Split(const char* szText, String_0069d8a0& strFirst, String_0069d8a0& strSecond);
};

int Control_0069d8a0::ReadPlace(const char* szText)
{
    String_0069d8a0 strFirst;
    StringRoom_0069d8a0 kRoomFirst(strFirst);
    String_0069d8a0 strSecond;
    StringRoom_0069d8a0 kRoomSecond(strSecond);
    String_0069d8a0 strText;
    StringRoom_0069d8a0 kRoomText(strText);
    strText = szText;
    int iPlace = 0;
    Split(strText.m_pszData, strFirst, strSecond);
    if (_strnicmp(strFirst.m_pszData, g_szRight_00979430, 1) == 0)
        iPlace |= 0x20;
    else if (_strnicmp(strFirst.m_pszData, g_szCenter_00979438, 1) == 0)
        iPlace |= 0x10;
    if (_strnicmp(strSecond.m_pszData, g_szBottom_00979440, 1) == 0)
        iPlace |= 0x100;
    else if (_strnicmp(strSecond.m_pszData, g_szCenter_00979448, 1) == 0)
        iPlace |= 0x80;
    return iPlace;
}
