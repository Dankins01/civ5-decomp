// c5d-cflags: -/EHsc +/GS-
// Reads a record from a stream: its base part, and then a list of names, each with a number.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low)
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_007d0f70 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_007d0f70() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_007d0f70()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline explicit Text_007d0f70(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        if (szText)
            Assign(strlen(szText), szText, 0);
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class Room_007d0f70
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    Room_007d0f70(Text_007d0f70& strUser);
    __declspec(align(8)) char m_ac00[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
    // src: GUESS (confidence: low) [0x00478ea0]
    void ReadString_00478ea0(FStringA* pstrValue);
};
// src: GUESS (confidence: low)
struct Elem_007d0f70
{
    // src: GUESS (confidence: low)
    __forceinline Elem_007d0f70(const char* szName, int iValue) : m_strName(szName), m_iValue(iValue) {}
    Text_007d0f70 m_strName;  // src: GUESS (confidence: low)
    int m_iValue;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_007d0f70
{
public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        explicit Iterator(Elem_007d0f70* p) : m_p(p) {}
        Elem_007d0f70* m_p;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x007ceb20]
    Iterator erase(Iterator itFirst, Iterator itLast);
    // src: GUESS (confidence: low)
    __forceinline void clear() { erase(Iterator(m_pFirst), Iterator(m_pLast)); }
    // src: GUESS (confidence: low) [0x007d0de0]
    void Add(const Elem_007d0f70& kElem);
    int m_i00;                // src: GUESS (confidence: low)
    Elem_007d0f70* m_pFirst;  // src: GUESS (confidence: low)
    Elem_007d0f70* m_pLast;   // src: GUESS (confidence: low)
    Elem_007d0f70* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pStream);
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NamedRecord_007d0f70 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007d0f70]
    void Read(Stream_0082bde0* pStream);
    List_007d0f70 m_kNames;  // +0x30  src: GUESS (confidence: low)
};
// Reads a list back: how many elements there are, and then each one.
// src: GUESS (confidence: low)
__forceinline void ReadList_007d0f70(Stream_0082bde0* pStream, List_007d0f70& kList)
{
    kList.clear();
    int iCount;
    pStream->ReadInt(&iCount);
    if (iCount != 0)
    {
        Text_007d0f70 strName;
        Room_007d0f70 kRoom(strName);
        while (iCount-- != 0)
        {
            pStream->ReadString_00478ea0(&strName);
            int iValue;
            pStream->ReadInt(&iValue);
            kList.Add(Elem_007d0f70(strName.c_str(), iValue));
        }
    }
}

void NamedRecord_007d0f70::Read(Stream_0082bde0* pStream)
{
    ReadFrom(pStream);
    ReadList_007d0f70(pStream, m_kNames);
}
