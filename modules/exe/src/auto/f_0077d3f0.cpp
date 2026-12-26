// c5d-cflags: -/EHsc -/GL
// Adds the text for a kind of Lua value to the names that were found.
#include <string.h>
// src: EXE [0x009a27d8]
extern const char g_sz1_009a27d8[];
// src: EXE [0x009a27f4]
extern const char g_sz0_009a27f4[];
// src: GUESS (confidence: low)
class NameBuffer_0077d3f0
{
public:
    // src: GUESS (confidence: low) [0x0077cc90]
    void Append(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void AddName(const char* szName, unsigned int uiSize)
    {
        unsigned int uiNew = m_uiSize + uiSize;
        if (uiNew <= 0x80000)
        {
            memcpy(m_acNames + m_uiSize, szName, uiSize);
            m_uiSize = uiNew;
        }
    }
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;
    // src: GUESS (confidence: low)
    char m_acNames[0x80000];
};
// src: GUESS (confidence: low)
class NameCollector_0077d3f0
{
public:
    // src: GUESS (confidence: low) [0x0077d3f0]
    void AddKind(int iKind);
    // src: GUESS (confidence: low)
    char m_ac000[0x8dc];
    // src: GUESS (confidence: low)
    NameBuffer_0077d3f0 m_kNames;
};

// src: GUESS (confidence: low)
void NameCollector_0077d3f0::AddKind(int iKind)
{
    switch (iKind)
    {
        case 1: m_kNames.Append(g_sz1_009a27d8); break;
        case 3: m_kNames.Append("2"); break;
        case 4: m_kNames.Append("3"); break;
        case 5: m_kNames.Append("4"); break;
        case 6: m_kNames.Append("5"); break;
        case 2:
        case 7: m_kNames.Append("6"); break;
        case 8: m_kNames.Append("7"); break;
        default: m_kNames.AddName(g_sz0_009a27f4, 2); break;
    }
}
