// c5d-cflags: -/arch:SSE2 +/arch:SSE
// The width and height of an entry's two textures.
// src: GUESS (confidence: low)
struct Size_005607d0
{
    Size_005607d0() {}
    Size_005607d0(float fW, float fH) : m_fWidth(fW), m_fHeight(fH) {}
    float m_fWidth;   // src: GUESS (confidence: medium)
    float m_fHeight;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Record_00560780
{
    char m_pad000[0x28c];     // src: GUESS (confidence: low)
    unsigned int m_uiWidth;   // +0x28c, src: GUESS (confidence: medium)
    unsigned int m_uiHeight;  // +0x290, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Game_00560780
{
    // src: GUESS (confidence: low) [0x00822900]
    Record_00560780* GetRecord(unsigned int uiId);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00560780* g_pGame_00560780;

// src: GUESS (confidence: low)
struct Entry_00560780
{
    char m_pad00[0x40];       // src: GUESS (confidence: low)
    unsigned int m_uiRecord;  // +0x40, src: GUESS (confidence: low)
    unsigned int m_uiRecord2; // +0x44, src: GUESS (confidence: low)
    char m_pad48[0x8];        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Host_00560780
{
    char m_pad00000[0x40c2c];     // src: GUESS (confidence: low)
    Entry_00560780* m_pEntries;   // src: GUESS (confidence: low)
    unsigned int m_uiNumEntries;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    const Entry_00560780& Get(unsigned int uiEntry) const { return *(m_pEntries + uiEntry); }
    // src: GUESS (confidence: low) [0x005607d0]
    Size_005607d0 GetTextureSize(unsigned int uiEntry);
    // src: GUESS (confidence: low) [0x00560860]
    Size_005607d0 GetTexture2Size(unsigned int uiEntry);
};

// Leaves the result unset if there is no such entry.
Size_005607d0 Host_00560780::GetTextureSize(unsigned int uiEntry)
{
    if (uiEntry >= m_uiNumEntries)
        return Size_005607d0();
    const Entry_00560780* pkEntry = &m_pEntries[uiEntry];
    const float fWidth = (float)g_pGame_00560780->GetRecord(Get(uiEntry).m_uiRecord)->m_uiWidth;
    const float fHeight = (float)g_pGame_00560780->GetRecord(pkEntry->m_uiRecord)->m_uiHeight;
    return Size_005607d0(fWidth, fHeight);
}

Size_005607d0 Host_00560780::GetTexture2Size(unsigned int uiEntry)
{
    if (uiEntry >= m_uiNumEntries)
        return Size_005607d0();
    const Entry_00560780* pkEntry = &m_pEntries[uiEntry];
    const float fWidth = (float)g_pGame_00560780->GetRecord(Get(uiEntry).m_uiRecord2)->m_uiWidth;
    const float fHeight = (float)g_pGame_00560780->GetRecord(pkEntry->m_uiRecord2)->m_uiHeight;
    return Size_005607d0(fWidth, fHeight);
}
