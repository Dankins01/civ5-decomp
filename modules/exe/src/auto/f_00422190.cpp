// Writes a table of named entries into a packet: the count, then for each entry its name, the
// number of strings it holds and the strings themselves.
#include <string.h>

extern "C" {
// src: LIB
__declspec(dllimport) int __cdecl strcpy_s(char* dst, unsigned int sizeInBytes, const char* src);
}

// Declared the same way in f_00420b70.cpp. LTCG inlined WriteString into the inner loop only,
// so the inlined copy is written out here under its own name.
// src: GUESS (confidence: medium) [0x0065c1e0]
struct PacketWriter_0065c1e0 {
    char* m_pCur;
    unsigned int m_cap;
    unsigned int m_rem;

    // src: GUESS (confidence: medium) [0x0065c1e0]
    bool WriteString(const char* s);

    // The same body as WriteString.
    // src: GUESS (confidence: low)
    bool WriteStringInline(const char* s) {
        if (!s) {
            if (m_rem < 1) {
                return false;
            }
            *m_pCur = 0;
            --m_rem;
            ++m_pCur;
            return true;
        }
        unsigned int len = (unsigned int)strlen(s) + 1;
        if (len > m_rem) {
            return false;
        }
        strcpy_s(m_pCur, m_rem, s);
        m_rem -= len;
        m_pCur += len;
        return true;
    }

    // src: GUESS (confidence: low)
    template <class T> bool Write(const T& kValue) {
        if (m_rem < sizeof(T)) {
            return false;
        }
        *(T*)m_pCur = kValue;
        m_rem -= sizeof(T);
        m_pCur += sizeof(T);
        return true;
    }
};

// src: GUESS (confidence: low)
struct NamedEntry_00422190
{
    // src: GUESS (confidence: low)
    const char* m_szName;               // +0x00
    char m_pad04[0x8];
    // src: GUESS (confidence: low)
    unsigned char m_ucNumStrings;       // +0x0c
    // src: GUESS (confidence: low)
    const char* m_aszStrings[5];        // +0x10
};

// src: GUESS (confidence: low)
class EntryTable_00422190
{
public:
    // src: GUESS (confidence: low) [0x00422190]
    void Write(PacketWriter_0065c1e0* pWriter) const;

    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    NamedEntry_00422190* m_pEntries;    // +0x0c
    // src: GUESS (confidence: low)
    unsigned short m_usNumEntries;      // +0x10
};

void EntryTable_00422190::Write(PacketWriter_0065c1e0* pWriter) const
{
    const unsigned short usNumEntries = m_usNumEntries;
    pWriter->Write(usNumEntries);
    for (unsigned short i = 0; i < usNumEntries; ++i)
    {
        const NamedEntry_00422190& kEntry = m_pEntries[i];
        pWriter->WriteString(kEntry.m_szName);
        const unsigned char ucNumStrings = kEntry.m_ucNumStrings;
        pWriter->Write(ucNumStrings);
        for (unsigned char j = 0; j < ucNumStrings; ++j)
        {
            pWriter->WriteStringInline(kEntry.m_aszStrings[j]);
        }
    }
}
