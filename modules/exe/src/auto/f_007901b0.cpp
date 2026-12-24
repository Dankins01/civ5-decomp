// c5d-cflags: -/EHsc +/GS- -/GL
// Counts the songs there are for a civilization by asking for them by number: in steps of ten until one is missing, then
// back one by one until one is there.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0078ff00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078ff00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078ff00()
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
// Characters for a string.
// src: GUESS (confidence: low)
struct StringBuffer_007901b0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_007901b0(String_0078ff00& kString);
    char m_ac[0x10c];
};
// src: GUESS (confidence: low)
class Device_00785670
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iType, const char* szSound, int iA, int iB);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785670* g_pkDevice_00785670;
// src: GUESS (confidence: low)
class Music_0078ff00
{
public:
    // src: GUESS (confidence: low) [0x0078ff00]
    void GetSongName(String_0078ff00& strName, const char* szKind, int iNumber);
    // src: GUESS (confidence: low) [0x007901b0]
    int CountSongs(const char* szKind);
    // src: GUESS (confidence: low)
    __forceinline bool HasSong(String_0078ff00& strName, const char* szKind, int iNumber)
    {
        GetSongName(strName, szKind, iNumber);
        return g_pkDevice_00785670->Play(3, strName.m_pszData, 0, 1) != -1;
    }
};

int Music_0078ff00::CountSongs(const char* szKind)
{
    String_0078ff00 strName;
    StringBuffer_007901b0 kBuffer(strName);
    int iNumber = 1;
    while (HasSong(strName, szKind, iNumber))
        iNumber += 10;
    do
    {
        --iNumber;
        if (HasSong(strName, szKind, iNumber))
            break;
    } while (iNumber > 0);
    return iNumber;
}
