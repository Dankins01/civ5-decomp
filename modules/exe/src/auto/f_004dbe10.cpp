// c5d-cflags: -/EHsc -/GL
// Works out the places of all cities' buildings again, for a new scale.
// src: GUESS (confidence: low)
struct Matrix_004dbe10
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_006ae750
{
    // src: GUESS (confidence: low) [0x004d8a10]
    Place_006ae750& operator=(const Place_006ae750& kOther);
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    int m_i0c;
    int m_i10;
    float m_f14;  // src: GUESS (confidence: low)
    bool m_b18;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004d9010
{
    // src: GUESS (confidence: low)
    __forceinline Elem_004d9010() : m_iDecal(-1), m_iPart(-1) { m_kPlace.m_fX = m_kPlace.m_fY = m_kPlace.m_fZ = 0.0f; }
    Place_006ae750 m_kPlace;  // src: GUESS (confidence: low)
    Matrix_004dbe10 m_kMatrix;  // +0x1c, src: GUESS (confidence: low)
    int m_iDecal;               // +0x5c, src: GUESS (confidence: low)
    int m_iPart;                // +0x60, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_004dbe10;
// src: GUESS (confidence: low)
struct City_004dbe10
{
    __forceinline bool IsFree() const { return m_bFree; }  // src: GUESS (confidence: low)
    char m_ac000[0x4b8];
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;  // src: GUESS (confidence: low)
    Model_004dbe10* m_pkModel;  // +0x4bc, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Elem_004d9010* GetElems() const { return m_pkElems; }
    Elem_004d9010* m_pkElems;  // +0x4c0, src: GUESS (confidence: low)
    unsigned int m_uiElems;    // +0x4c4, src: GUESS (confidence: low)
    int m_i4c8;
    int m_iCiv;                // +0x4cc, src: GUESS (confidence: low)
    int m_iEra;                // +0x4d0, src: GUESS (confidence: low)
    int m_iSize;               // +0x4d4, src: GUESS (confidence: low)
    char m_ac4d8[0x18];
};
// src: GUESS (confidence: low)
struct Cities_004dbe10
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int uiCity) const { return uiCity < m_uiCities && !m_pkCities[uiCity].IsFree(); }
    City_004dbe10* m_pkCities;  // src: GUESS (confidence: low)
    unsigned int m_uiCities;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Groups_004dbe10
{
public:
    // src: GUESS (confidence: low)
    __forceinline int GetGroup(int iCiv, unsigned int uiEra) const { return (uiEra < 7 ? m_aiEras[uiEra]
        : 0) * m_iCivs + iCiv; }
    int m_ai00[3];
    int m_iCivs;               // +0x0c, src: GUESS (confidence: low)
    char* m_pcGroups;          // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiGroups;   // +0x14, src: GUESS (confidence: low)
    int m_aiEras[7];           // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low) [0x004dbe10]
    void OnEvent_004dbe10(int iEvent);
    // src: GUESS (confidence: low) [0x004dba20]
    Matrix_004dbe10 GetMatrix(const Elem_004d9010& kElem);
    int m_ai00[3];
    float m_fScale;            // +0x0c, src: GUESS (confidence: low)
    char m_ac10[9];
    bool m_bChanged;           // +0x19, src: GUESS (confidence: low)
    char m_ac1a[0x5d2];
    int m_iRandom;             // +0x5ec, src: GUESS (confidence: low)
    float m_afRandom[0x21];    // +0x5f0, src: GUESS (confidence: low)
    char m_ac674[0x1f340];
    Cities_004dbe10 m_kCities;  // +0x1f9b4, src: GUESS (confidence: low)
    char m_ac1f9bc[0x38];
    Groups_004dbe10 m_kGroups;  // +0x1f9f4, src: GUESS (confidence: low)
};
void HandlerSet_004e1a90::OnEvent_004dbe10(int iEvent)
{
    m_fScale = *(const float*)iEvent;
    unsigned int uiCities = m_kCities.m_uiCities;
    for (unsigned int i = 0; i < uiCities; ++i)
    {
        if (!m_kCities.IsValid(i))
            continue;
        City_004dbe10& kCity = m_kCities.m_pkCities[i];
        for (unsigned int j = 0; j < kCity.m_uiElems; ++j)
        {
            Elem_004d9010* const& pkElems = kCity.GetElems();
            Elem_004d9010& kElem = pkElems[j];
            kElem.m_kMatrix = GetMatrix(kElem);
        }
    }
}
