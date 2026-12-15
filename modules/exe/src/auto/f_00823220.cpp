// src: GUESS (confidence: low)
struct TableEntry_00823220
{
    // src: GUESS (confidence: low)
    unsigned int m_uiValue;         // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiAltValue;      // +0x04
    unsigned int m_ui08;
};

// src: GUESS (confidence: low)
extern TableEntry_00823220 g_aTable_03fdd208[];

// src: GUESS (confidence: low)
struct Slot_00823220
{
    // src: GUESS (confidence: low)
    unsigned int m_uiValue;         // +0x00
    // src: GUESS (confidence: low)
    int m_bUseAlt;                  // +0x04
};

// src: GUESS (confidence: low)
class Mapper_00823220
{
public:
    // Translates index lists into values. With no second count, both lists run together
    // (the first list's value depends on the second index's slot); otherwise each list is
    // translated on its own.
    // src: GUESS (confidence: low) [0x00823220]
    void Translate(unsigned int* puiOutA, unsigned int* puiOutB, const unsigned short* pusIndicesA,
                   const unsigned short* pusIndicesB, unsigned int uiCountA, unsigned int uiCountB);

    char m_pad00000[0x30564];
    // src: GUESS (confidence: low)
    Slot_00823220 m_aSlots[1];      // +0x30564
};

void Mapper_00823220::Translate(unsigned int* puiOutA, unsigned int* puiOutB, const unsigned short* pusIndicesA,
                                const unsigned short* pusIndicesB, unsigned int uiCountA, unsigned int uiCountB)
{
    if (uiCountB == 0)
    {
        for (unsigned int i = 0; i < uiCountA; ++i)
        {
            const TableEntry_00823220& kEntry = g_aTable_03fdd208[pusIndicesA[i]];
            if (m_aSlots[pusIndicesB[i]].m_bUseAlt)
                puiOutA[i] = kEntry.m_uiAltValue;
            else
                puiOutA[i] = kEntry.m_uiValue;
            puiOutB[i] = m_aSlots[pusIndicesB[i]].m_uiValue;
        }
    }
    else
    {
        for (unsigned int i = 0; i < uiCountA; ++i)
            puiOutA[i] = g_aTable_03fdd208[pusIndicesA[i]].m_uiValue;
        for (unsigned int i = 0; i < uiCountB; ++i)
            puiOutB[i] = m_aSlots[pusIndicesB[i]].m_uiValue;
    }
}
