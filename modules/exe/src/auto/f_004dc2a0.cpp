// c5d-cflags: -/EHsc -/GL
// Gives a city one more building: a random part of the kind asked for, copied into the city's own model.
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
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004d9010
{
    __forceinline Elem_004d9010()
    {
        m_kPlace.m_fX = 0.0f;
        m_kPlace.m_fY = 0.0f;
        m_kPlace.m_fZ = 0.0f;
        m_iDecal = -1;
        m_iPart = -1;
    }  // src: GUESS (confidence: low)
    Place_006ae750 m_kPlace;  // src: GUESS (confidence: low)
    Matrix_004dbe10 m_kMatrix;  // +0x1c, src: GUESS (confidence: low)
    int m_iDecal;               // +0x5c, src: GUESS (confidence: low)
    int m_iPart;                // +0x60, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_004dc2a0
{
    int m_iBuilding;  // src: GUESS (confidence: low)
    int m_ai04[5];
    int m_iElem;  // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_004dc2a0;
// src: GUESS (confidence: low)
struct Model_004dc2a0;
// src: GUESS (confidence: low) [0x005628a0]
Part_004dc2a0* CopyPart_005628a0(const Mesh_004dc2a0& kFrom, Model_004dc2a0& kTo, unsigned int uiPart,
                                 unsigned int uiFirst);
// src: GUESS (confidence: low)
struct Building_004dc2a0
{
    int m_iBuilding;  // src: GUESS (confidence: low)
    Place_006ae750 m_kPlace;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct City_004dc2a0
{
    // src: GUESS (confidence: low) [0x004d9530]
    unsigned int AddElem(const Elem_004d9010& kElem);
    __forceinline bool IsFree() const { return m_bFree; }  // src: GUESS (confidence: low)
    char m_ac000[0x4b8];
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;  // src: GUESS (confidence: low)
    Model_004dc2a0* m_pkModel;  // +0x4bc, src: GUESS (confidence: low)
    Elem_004d9010* m_pkElems;  // +0x4c0, src: GUESS (confidence: low)
    unsigned int m_uiElems;    // +0x4c4, src: GUESS (confidence: low)
    int m_i4c8;
    int m_iCiv;                // +0x4cc, src: GUESS (confidence: low)
    int m_iEra;                // +0x4d0, src: GUESS (confidence: low)
    int m_iSize;               // +0x4d4, src: GUESS (confidence: low)
    char m_ac4d8[0x18];
};
// src: GUESS (confidence: low)
struct Cities_004dc2a0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int uiCity) const { return uiCity < m_uiCities && !m_pkCities[uiCity].IsFree(); }
    City_004dc2a0* m_pkCities;  // src: GUESS (confidence: low)
    unsigned int m_uiCities;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Groups_004dc2a0
{
public:
    // src: GUESS (confidence: low) [0x00558600]
    bool PickRandomEntry(unsigned int uiGroup, int iType, Mesh_004dc2a0** ppMesh, int* piEntry, int* piValue);
    int m_ai00[3];
    int m_iCivs;               // +0x0c, src: GUESS (confidence: low)
    char* m_pcGroups;          // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiGroups;   // +0x14, src: GUESS (confidence: low)
    int m_aiEras[7];           // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004dc2a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline int GetGroup(int iCiv, unsigned int uiEra) const { return (uiEra < 7 ? m_kGroups.m_aiEras[uiEra]
        : 0) * m_kGroups.m_iCivs + iCiv; }
    // src: GUESS (confidence: low) [0x004dc2a0]
    void AddBuilding(const unsigned int& uiCity, const Building_004dc2a0& kBuilding);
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
    Cities_004dc2a0 m_kCities;  // +0x1f9b4, src: GUESS (confidence: low)
    char m_ac1f9bc[0x38];
    Groups_004dc2a0 m_kGroups;  // +0x1f9f4, src: GUESS (confidence: low)
};
void Host_004dc2a0::AddBuilding(const unsigned int& uiCity, const Building_004dc2a0& kBuilding)
{
    if (!m_kCities.IsValid(uiCity))
        return;
    City_004dc2a0& kCity = m_kCities.m_pkCities[uiCity];
    Model_004dc2a0* pkModel = kCity.m_pkModel;
    if (!pkModel)
        return;
    int iGroup = GetGroup(kCity.m_iCiv, kCity.m_iEra);
    int iKind = kBuilding.m_kPlace.m_ucKind >= 4 ? 3 : kBuilding.m_kPlace.m_ucKind;
    int iPart = 0;
    int iValue = 0;
    Mesh_004dc2a0* pkMesh = 0;
    if (!m_kGroups.PickRandomEntry(iGroup, iKind, &pkMesh, &iPart, &iValue))
        return;
    Part_004dc2a0* pkPart = CopyPart_005628a0(*pkMesh, *pkModel, iPart, kCity.m_iSize * iValue);
    if (!pkPart)
        return;
    Elem_004d9010 kElem;
    kElem.m_kPlace = kBuilding.m_kPlace;
    kElem.m_kPlace.m_f14 = m_afRandom[m_iRandom++];
    kElem.m_kMatrix = GetMatrix(kElem);
    kElem.m_iPart = iPart;
    kElem.m_iDecal = -1;
    pkPart->m_iElem = kCity.AddElem(kElem);
    pkPart->m_iBuilding = kBuilding.m_iBuilding;
    m_bChanged = true;
}
