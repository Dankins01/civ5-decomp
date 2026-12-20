// Builds the result of every entry after the first one.
// src: GUESS (confidence: low)
struct Entry_00824010
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pResult;
    int m_i0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Source_00824010
{
    int m_aiData[5];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00823c40]
    void* Build(Entry_00824010* pEntry);
};

// src: GUESS (confidence: low) [0x05c534c0]
extern unsigned int g_uiNumEntries_00824010;
// src: GUESS (confidence: low) [0x05c54d40]
extern Entry_00824010 g_akEntries_00824010[];
// src: GUESS (confidence: low) [0x05c538dc]
extern Source_00824010 g_akSources_00824010[];

// src: GUESS (confidence: low) [0x00824010]
void BuildAll_00824010()
{
    for (unsigned int i = 1; i < g_uiNumEntries_00824010; ++i)
        g_akEntries_00824010[i].m_pResult = g_akSources_00824010[i].Build(&g_akEntries_00824010[i]);
}
