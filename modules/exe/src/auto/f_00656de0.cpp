// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the wheat farm among the improvement models: up to three for each of the four kinds, and empties the map of what
// is placed where.

// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* sz);
};
// src: GUESS (confidence: low) [0x00a34418]
extern StringPool_004c61e0 g_kBuildNames_00a34418;
// src: GUESS (confidence: low)
struct Type_00655ba0
{
    char m_ac0000[0x1754];
    int m_iImprovement;  // +0x1754, src: GUESS (confidence: low)
    int m_iResource;     // +0x1758, src: GUESS (confidence: low)
    int m_iKind;         // +0x175c, src: GUESS (confidence: low)
    int m_iState;        // +0x1760, src: GUESS (confidence: low)
    char m_ac1764[0x9c];
};
// src: GUESS (confidence: low)
class Types_00655ba0
{
public:
    // src: GUESS (confidence: low)
    __forceinline const Type_00655ba0* Get(unsigned int ui) const { return ui < m_uiTypes ? &m_pTypes[ui] : 0; }

    Type_00655ba0* m_pTypes;  // src: GUESS (confidence: low)
    char m_ac04[0xac];
    unsigned int m_uiTypes;   // +0xb0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c374b0]
extern Types_00655ba0 g_kTypes_00c374b0;
// src: GUESS (confidence: low)
class Scene_0065c390
{
public:
    // src: GUESS (confidence: low) [0x00656de0]
    void FindFarms();
private:
    char m_ac000[0x4a8];
    int m_iWheat;            // +0x4a8, src: GUESS (confidence: low)
    int m_iFarm;             // +0x4ac, src: GUESS (confidence: low)
    unsigned int m_aauiFarms[3][5];  // +0x4b0, src: GUESS (confidence: low)
    unsigned int m_auiFarms[5];      // +0x4ec, src: GUESS (confidence: low)
    char m_ac500[0x29c];
    unsigned short m_aausCells[255][256];  // +0x79c, src: GUESS (confidence: low)
};

void Scene_0065c390::FindFarms()
{
    for (int i = 0; i < 5; ++i)
        m_auiFarms[i] = 0;
    m_iFarm = g_kBuildNames_00a34418.Find("ART_DEF_IMPROVEMENT_FARM");
    m_iWheat = g_kBuildNames_00a34418.Find("ART_DEF_RESOURCE_WHEAT");
    if (m_iFarm != -1)
    {
        for (unsigned int ui = 0; ui < g_kTypes_00c374b0.m_uiTypes; ++ui)
        {
            const Type_00655ba0* pType = g_kTypes_00c374b0.Get(ui);
            if (pType->m_iImprovement == m_iFarm && pType->m_iResource == -1)
            {
                int iKind = pType->m_iKind;
                if (iKind >= 1 && iKind <= 4 && pType->m_iState == 1 && m_auiFarms[iKind] < 3)
                {
                    m_aauiFarms[m_auiFarms[iKind]][iKind] = ui;
                    ++m_auiFarms[iKind];
                }
            }
        }
    }
    for (int iY = 0; iY < 255; ++iY)
    {
        for (int iX = 0; iX < 255; ++iX)
            m_aausCells[iY][iX] = 0xffff;
    }
}
