// c5d-cflags: +/GS-
// Writes a list of named entries into a 512 KB text buffer: each entry's index and name, both ending in
// a zero. Text that no longer fits is left out.
#include <stdio.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: medium) [0x0086a070]
void Unlock_0086a070();

// "%u"
// src: EXE [0x009a2b38]
extern const char g_szFormat_009a2b38[];

// src: GUESS (confidence: low)
struct TextBuffer_0077e300
{
    // src: GUESS (confidence: low)
    void Append(const char* szText)
    {
        unsigned int uiLength = strlen(szText) + 1;
        unsigned int uiSize = m_uiSize + uiLength;
        if (uiSize <= sizeof(m_acData))
        {
            memcpy(&m_acData[m_uiSize], szText, uiLength);
            m_uiSize = uiSize;
        }
    }

    // src: GUESS (confidence: medium)
    unsigned int m_uiSize;      // +0x00
    int m_i04;
    // src: GUESS (confidence: medium)
    char m_acData[0x80000];      // +0x08
};

// A named entry: its name and the object it stands for.
// src: GUESS (confidence: low)
struct NamedEntry_0077deb0
{
    // src: GUESS (confidence: low)
    char m_szName[0x100];
    // src: GUESS (confidence: low)
    int m_iObject;
};
// src: GUESS (confidence: low)
class NamedList_0077deb0
{
public:
    // src: GUESS (confidence: low) [0x0077deb0]
    void Refresh();
    // src: GUESS (confidence: low) [0x0077e300]
    void Write_0077e300(TextBuffer_0077e300* pBuffer);

    // src: GUESS (confidence: low)
    NamedEntry_0077deb0* m_pEntries;
    // src: GUESS (confidence: low)
    unsigned int m_uEntryCount;
};

void NamedList_0077deb0::Write_0077e300(TextBuffer_0077e300* pBuffer)
{
    Lock_0086a060();
    Refresh();
    for (unsigned int i = 0; i < m_uEntryCount; ++i)
    {
        if (m_pEntries[i].m_iObject)
        {
            char szIndex[16];
            sprintf_s(szIndex, sizeof(szIndex), g_szFormat_009a2b38, i);
            pBuffer->Append(szIndex);
            pBuffer->Append(m_pEntries[i].m_szName);
        }
    }
    Unlock_0086a070();
}
