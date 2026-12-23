// c5d-cflags: -/GL
// Gets the text of the registry entry for a key, the special one first if it's asked for and there is one.

// src: GUESS (confidence: low)
struct Key_00625ec0
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00625ec0
{
    char m_pad00[0x38];
    int m_iText;         // +0x38, src: GUESS (confidence: low)
    int m_iSpecialText;  // +0x3c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_00625f20
{
public:
    // src: GUESS (confidence: low) [0x00644630]
    const Entry_00625ec0* GetEntry(const Key_00625ec0* pKey, int iKind) const;
};
// src: GUESS (confidence: low)
class Texts_00625f20
{
public:
    // src: GUESS (confidence: low) [0x004fc6b0]
    const char* GetText(int iText);
};
// src: GUESS (confidence: low) [0x02bf5728]
extern Registry_00625f20 g_kRegistry_02bf5728;
// src: GUESS (confidence: low) [0x00b883d0]
extern Texts_00625f20 g_kTexts_00b883d0;
// An empty text.
// src: GUESS (confidence: low) [0x00968da6]
extern const char g_szEmpty_00968da6[];

// src: GUESS (confidence: low) [0x00625ec0]
const char* __stdcall GetEntryText_00625ec0(const Key_00625ec0* pKey, int iKind, bool bSpecial)
{
    if (pKey->m_iA != -1 && pKey->m_iB != -1)
    {
        const Entry_00625ec0* pEntry = g_kRegistry_02bf5728.GetEntry(pKey, iKind);
        if (pEntry)
        {
            if (bSpecial)
            {
                const int iSpecial = pEntry->m_iSpecialText;
                const char* szText = g_kTexts_00b883d0.GetText(iSpecial);
                if (szText && *szText)
                    return szText;
            }
            const int iText = pEntry->m_iText;
            return g_kTexts_00b883d0.GetText(iText);
        }
    }
    return g_szEmpty_00968da6;
}
