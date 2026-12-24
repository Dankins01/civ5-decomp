// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: has its own copy of FindName_00853f40 (f_00853f40.cpp), because the original's code shows that the compiler
// knew what that function does while it built this one.
// Finds an entry by its name in a sorted list and returns its number, or 0 when it isn't there.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_00855210 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00855210() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00855210()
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
class StringRoom_00855210
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringRoom_00855210(String_00855210& strUser);
    char m_ac00[0x110];
};
// src: GUESS (confidence: low)
struct Entry_00853f40
{
    char m_szName[0x40];
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00853f40
{
    // src: GUESS (confidence: low)
    Iter_00853f40(Entry_00853f40* p) : m_pEntry(p) {}
    Entry_00853f40* m_pEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00853f40]
static Iter_00853f40 FindName_00853f40(Iter_00853f40 kFirst, Iter_00853f40 kLast, const char* szName)
{
    for (; kFirst.m_pEntry != kLast.m_pEntry; ++kFirst.m_pEntry)
    {
        if (strcmp(kFirst.m_pEntry->m_szName, szName) == 0)
            break;
    }
    return kFirst;
}
// src: GUESS (confidence: low)
typedef Iter_00853f40 (*FindName_00855210)(Iter_00853f40, Iter_00853f40, const char*);
// The pointer keeps the copy above in its ordinary form.
// src: GUESS (confidence: low)
extern FindName_00855210 const g_pfnFindName_00855210 = &FindName_00853f40;

// src: GUESS (confidence: low)
class List_00855210
{
public:
    // src: GUESS (confidence: low) [0x00855210]
    int Find(const char* szName);

    // src: GUESS (confidence: low)
    Iter_00853f40 Begin() { return m_kFirst; }
    // src: GUESS (confidence: low)
    Iter_00853f40 End() { return m_kLast; }

    char m_ac00[0xac];
    Iter_00853f40 m_kFirst;  // +0xac, src: GUESS (confidence: low)
    Iter_00853f40 m_kLast;   // +0xb0, src: GUESS (confidence: low)
};

int List_00855210::Find(const char* szName)
{
    String_00855210 strName;
    StringRoom_00855210 kRoom(strName);
    strName = szName;
    Entry_00853f40* pEntry = FindName_00853f40(Begin(), End(), strName.m_pszData).m_pEntry;
    if (pEntry == End().m_pEntry)
        return 0;
    return pEntry->m_iValue;
}
