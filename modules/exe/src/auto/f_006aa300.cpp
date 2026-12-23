// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL +/GS-
// Lists a masked texture's values as lines of text: its texture's and mask's names, the offset and the color.
#include <new>

// One line: what it is and its value.
// src: GUESS (confidence: low)
struct __declspec(align(64)) Entry_006aa300
{
    // src: GUESS (confidence: low) [0x0077cbb0]
    Entry_006aa300(const char* szName, const char* szFormat, ...);

    char m_acName[0x20];
    char m_acText[0x60];
};
// src: GUESS (confidence: low)
class Entries_006aa300
{
public:
    // src: GUESS (confidence: low) [0x00692f90]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Entry_006aa300& kEntry)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new (m_pData + m_uiSize) Entry_006aa300(kEntry);
        ++m_uiSize;
    }

    Entry_006aa300* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};
// A name that is shared by its users.
// src: GUESS (confidence: low)
struct Name_006aa300
{
    int m_ai00[2];
    char m_acText[4];
};

// Each of these texts is in the program several times.
// src: EXE [0x0097d6e8]
extern const char g_szNone_0097d6e8[];
// src: EXE [0x0097d6ec]
extern const char g_szText_0097d6ec[];
// src: EXE [0x0097d700]
extern const char g_szNone_0097d700[];
// src: EXE [0x0097d704]
extern const char g_szText_0097d704[];

// src: GUESS (confidence: low)
class MaskedTexture_006aa300
{
public:
    // src: GUESS (confidence: low) [0x006aa300]
    void ListValues(Entries_006aa300& kEntries);
    // src: GUESS (confidence: low) [0x0069ed40]
    void ListBaseValues(Entries_006aa300& kEntries);

    char m_ac00[0x98];
    float m_afColor[4];          // +0x98
    char m_aca8[0x10];
    float m_fOffsetX;            // +0xb8
    float m_fOffsetY;            // +0xbc
    char m_acc0[8];
    Name_006aa300* m_pTexture;       // +0xc8
    Name_006aa300* m_pMask;          // +0xcc
};

void MaskedTexture_006aa300::ListValues(Entries_006aa300& kEntries)
{
    ListBaseValues(kEntries);
    kEntries.PushBack(Entry_006aa300("Texture Name", g_szText_0097d6ec, m_pTexture ? m_pTexture->m_acText : g_szNone_0097d6e8));
    kEntries.PushBack(Entry_006aa300("Mask Name", g_szText_0097d704, m_pMask ? m_pMask->m_acText : g_szNone_0097d700));
    kEntries.PushBack(Entry_006aa300("Texture Offset", "%3.0f, %3.0f", m_fOffsetX, m_fOffsetY));
    kEntries.PushBack(Entry_006aa300("Color", "%1.2f, 1.2f, 1.2f, 1.2f", m_afColor[0], m_afColor[1], m_afColor[2], m_afColor[3]));
}
