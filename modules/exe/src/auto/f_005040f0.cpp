// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Applies a list of unit-action values to one item of the current row, or to all of them for a
// negative item.
#include <string.h>

// src: GUESS (confidence: low)
struct ItemTableHolder_00501ec0
{
    // src: GUESS (confidence: low) [0x00501f40]
    void SetValue4(unsigned int uiItem, float fValue);

    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    char m_pad14[0x36c];
};

// src: GUESS (confidence: low)
struct Rows_005040f0
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    ItemTableHolder_00501ec0* m_pData;
};

// src: GUESS (confidence: low)
struct Name_005040f0
{
    // src: GUESS (confidence: low)
    char m_szText[12];
};

// src: GUESS (confidence: low)
struct Message_005040f0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Name_005040f0 m_akNames[1];
    // src: GUESS (confidence: low)
    float m_afValues[1];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_iItem;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    bool m_bValid;
};

// The same text twice in the exe.
extern const char g_szUnitAction_00954780[]; // src: EXE [0x00954780]
extern const char g_szUnitAction_0095478c[]; // src: EXE [0x0095478c]

// src: GUESS (confidence: low)
class Owner_005040f0
{
public:
    // src: GUESS (confidence: low) [0x005040f0]
    void Apply(const Message_005040f0* pMessage);

    // src: GUESS (confidence: low)
    char m_pad00000[0xc10];
    // src: GUESS (confidence: low)
    Rows_005040f0* m_pRows;
    // src: GUESS (confidence: low)
    char m_pad00c14[0x12ebc];
    // src: GUESS (confidence: low)
    int m_i13ad0;
    // src: GUESS (confidence: low)
    char m_pad13ad4[0x8c8];
    // src: GUESS (confidence: low)
    int m_iRow;
};

void Owner_005040f0::Apply(const Message_005040f0* pMessage)
{
    if (pMessage->m_bValid)
    {
        ItemTableHolder_00501ec0* pRow = &m_pRows->m_pData[m_iRow];
        for (unsigned int i = 0; i < pMessage->m_uiCount; ++i)
        {
            if (pMessage->m_iItem >= 0)
            {
                if (_stricmp(pMessage->m_akNames[i].m_szText, g_szUnitAction_00954780) == 0)
                    pRow->SetValue4(pMessage->m_iItem, pMessage->m_afValues[i]);
            }
            else
            {
                for (unsigned int j = 0; j < pRow->m_uiCount; ++j)
                {
                    if (_stricmp(pMessage->m_akNames[i].m_szText, g_szUnitAction_0095478c) == 0)
                        pRow->SetValue4(j, pMessage->m_afValues[i]);
                }
            }
        }
        m_i13ad0 = pMessage->m_i24;
    }
}
