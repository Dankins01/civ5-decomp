// c5d-cflags: -/EHsc -/GL
// Builds a city's model anew: draws the overlay of each building again and starts with an empty set of lists.
// src: GUESS (confidence: low)
struct D3DXMATRIX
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
    D3DXMATRIX m_kMatrix;  // +0x1c, src: GUESS (confidence: low)
    int m_iDecal;               // +0x5c, src: GUESS (confidence: low)
    int m_iPart;                // +0x60, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandleVector_004dc860
{
public:
    // src: GUESS (confidence: low) [0x004dd220]
    void Assign(const HandleVector_004dc860& kOther);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct Model_004deec0
{
    int m_ai00[4];
    HandleVector_004dc860 m_kStyles;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_004dedc0
{
    char m_ac000[0x22a0];
};
// src: GUESS (confidence: low)
struct City_004deec0
{
    // src: GUESS (confidence: low) [0x004d9b50]
    void Destroy();
    // src: GUESS (confidence: low) [0x004d9c60]
    bool Create();
    __forceinline bool IsFree() const { return m_bFree; }  // src: GUESS (confidence: low)
    char m_ac000[0x4b8];
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;  // src: GUESS (confidence: low)
    Model_004deec0* m_pkModel;  // +0x4bc, src: GUESS (confidence: low)
    Elem_004d9010* m_pkElems;  // +0x4c0, src: GUESS (confidence: low)
    unsigned int m_uiElems;    // +0x4c4, src: GUESS (confidence: low)
    int m_i4c8;
    int m_iCiv;                // +0x4cc, src: GUESS (confidence: low)
    int m_iEra;                // +0x4d0, src: GUESS (confidence: low)
    int m_iSize;               // +0x4d4, src: GUESS (confidence: low)
    char m_ac4d8[0x18];
};
// src: GUESS (confidence: low)
struct Cities_004deec0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int uiCity) const { return uiCity < m_uiCities && !m_pkCities[uiCity].IsFree(); }
    City_004deec0* m_pkCities;  // src: GUESS (confidence: low)
    unsigned int m_uiCities;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Groups_004deec0
{
public:
    __forceinline const Model_004dedc0* GetModel(unsigned int uiGroup) const
    {
        return m_pcGroups && uiGroup < m_uiGroups ? &((const Model_004dedc0*)m_pcGroups)[uiGroup] : 0;
    }  // src: GUESS (confidence: low)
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
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004deec0]
    void Rebuild(const unsigned int& uiCity, int iUnused);
    // src: GUESS (confidence: low) [0x004dedc0]
    void DrawOverlay(const Model_004dedc0* pModel, int iMesh, int* piDecal, const D3DXMATRIX* pkPlace);
    int m_ai00[3];
    float m_fScale;            // +0x0c, src: GUESS (confidence: low)
    char m_ac10[9];
    bool m_bChanged;           // +0x19, src: GUESS (confidence: low)
    char m_ac1a[0x5d2];
    int m_iRandom;             // +0x5ec, src: GUESS (confidence: low)
    float m_afRandom[0x21];    // +0x5f0, src: GUESS (confidence: low)
    char m_ac674[0x1f340];
    Cities_004deec0 m_kCities;  // +0x1f9b4, src: GUESS (confidence: low)
    char m_ac1f9bc[0x38];
    Groups_004deec0 m_kGroups;  // +0x1f9f4, src: GUESS (confidence: low)
};
void Owner_004dee60::Rebuild(const unsigned int& uiCity, int)
{
    if (!m_kCities.IsValid(uiCity))
        return;
    City_004deec0& kCity = m_kCities.m_pkCities[uiCity];
    for (unsigned int i = 0; i < kCity.m_uiElems; ++i)
    {
        Elem_004d9010& kElem = kCity.m_pkElems[i];
        const Model_004dedc0* pkModel = m_kGroups.GetModel(m_kGroups.GetGroup(kCity.m_iCiv, kCity.m_iEra));
        if (pkModel)
            DrawOverlay(pkModel, kElem.m_iPart, &kElem.m_iDecal, &kElem.m_kMatrix);
    }
    kCity.Destroy();
    if (kCity.Create() && kCity.m_pkModel)
        kCity.m_pkModel->m_kStyles.Assign((const HandleVector_004dc860&)m_kGroups);
}
