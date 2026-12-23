// c5d-cflags: -/EHsc -/GL +/GS-
// Reads how a control handles a click from two words: whether each of them starts with an "O", as "Out" does.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0069da60 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0069da60() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0069da60()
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
class StringRoom_0069da60
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringRoom_0069da60(String_0069da60& strUser);
    char m_ac00[0x10c];
};
// The text is in the program twice.
// src: EXE [0x00979450]
extern const char g_szOut_00979450[];
// src: EXE [0x00979454]
extern const char g_szOut_00979454[];

// src: GUESS (confidence: low)
class Control_0069da60
{
public:
    // src: GUESS (confidence: low) [0x0069da60]
    int ReadStyle(const char* szText);
    // src: GUESS (confidence: low) [0x0069b510]
    void Split(const char* szText, String_0069da60& strFirst, String_0069da60& strSecond);
};

int Control_0069da60::ReadStyle(const char* szText)
{
    String_0069da60 strFirst;
    StringRoom_0069da60 kRoomFirst(strFirst);
    String_0069da60 strSecond;
    StringRoom_0069da60 kRoomSecond(strSecond);
    String_0069da60 strText;
    StringRoom_0069da60 kRoomText(strText);
    strText = szText;
    int iStyle = 0;
    Split(strText.m_pszData, strFirst, strSecond);
    if (_strnicmp(strFirst.m_pszData, g_szOut_00979450, 1) == 0)
        iStyle |= 0x40;
    if (_strnicmp(strSecond.m_pszData, g_szOut_00979454, 1) == 0)
        iStyle |= 0x200;
    return iStyle;
}
