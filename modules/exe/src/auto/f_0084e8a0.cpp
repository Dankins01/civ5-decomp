// c5d-cflags: -/GL +/GS-
// Has one state machine of a list, or every one when the index is negative, write itself to a file of its own. Indexes
// past the end do nothing; empty entries are skipped.
#include <stdio.h>
#include <vector>

// src: GUESS (confidence: low)
class Entry_0084e670
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Dump(const char* szFile, int iUnknown);
};
// The range error at() raises is the linker-folded _Xran of f_007de200.cpp; only declared here.
// src: LIB [0x007ddf20]
template <> void std::vector<Entry_0084e670*>::_Xran();
// The file's name is in the program twice.
// src: EXE [0x009ca7e4]
extern const char g_szDumpFile_009ca7e4[];
// src: EXE [0x009ca7f8]
extern const char g_szDumpFile_009ca7f8[];

// src: GUESS (confidence: low)
class EntryList_0084e670
{
public:
    // src: GUESS (confidence: low) [0x0084e8a0]
    void Dump(int iIndex, int iNumber);

private:
    char m_ac00[0x4c];                        // src: GUESS (confidence: low)
    std::vector<Entry_0084e670*> m_kEntries;  // +0x4c, src: GUESS (confidence: low)
};

void EntryList_0084e670::Dump(int iIndex, int iNumber)
{
    if (iIndex >= (int)m_kEntries.size())
        return;
    char szFile[0x40];
    if (iIndex >= 0)
    {
        sprintf(szFile, g_szDumpFile_009ca7e4, iNumber, iIndex + 1);
        Entry_0084e670* pEntry = m_kEntries.at(iIndex);
        if (pEntry != 0)
            pEntry->Dump(szFile, 0);
        return;
    }
    for (unsigned int i = 0; i < m_kEntries.size(); ++i)
    {
        sprintf(szFile, g_szDumpFile_009ca7f8, iNumber, i + 1);
        Entry_0084e670* pEntry = m_kEntries.at(i);
        if (pEntry != 0)
            pEntry->Dump(szFile, 0);
    }
}
