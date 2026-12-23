// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts a city on the map view at the free place next in line, dressed in its people's style; gives the place back if
// the city cannot be made.

// src: GUESS (confidence: low)
struct Vec4_004e1b90
{
    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};
// src: GUESS (confidence: low)
struct Order_004e1b90
{
    int m_iX;
    int m_iY;
    int m_iZ;
    unsigned char m_ucStage;  // +0x0c
    int m_iStyle;             // +0x10
    Vec4_004e1b90 m_kColour;  // +0x14
};
// src: GUESS (confidence: low)
struct Styles_004e1b90
{
    // src: GUESS (confidence: low)
    struct Style
    {
        int m_iKey;
        int m_ai04[33];
    };

    // src: GUESS (confidence: low) [0x004da290]
    int FindDefault(int iKind);
    // src: GUESS (confidence: low)
    __forceinline int Find(int iKey) const
    {
        for (unsigned int ui = 0; ui < 7; ++ui)
        {
            if (m_akStyles[ui].m_iKey == iKey)
                return ui;
        }
        return -1;
    }

    int m_ai00[54];
    Style m_akStyles[7];  // +0xd8
};
// src: GUESS (confidence: low) [0x02c56678]
extern Styles_004e1b90 g_kStyles_004e1b90;
// src: GUESS (confidence: low) [0x00a2b58c]
extern const int g_aiDefaultStyles_004e1b90[8];

// src: GUESS (confidence: low)
class Scene_004e1b90
{
public:
    // src: GUESS (confidence: low) [0x004dd220]
    void Attach(void* pvLink);
};
// src: GUESS (confidence: low)
struct Model_004e1b90
{
    int m_ai00[4];
    Scene_004e1b90 m_kScene;  // +0x10
};
// src: GUESS (confidence: low)
class Pool_004e1b90;
// src: GUESS (confidence: low)
class City_004e1b90
{
public:
    // src: GUESS (confidence: low) [0x004e13b0]
    static void* operator new(size_t uiSize, Pool_004e1b90* pkPool);
    // src: GUESS (confidence: low) [0x004d9360]
    City_004e1b90();
    // src: GUESS (confidence: low) [0x004d9c60]
    bool Create();
    // src: GUESS (confidence: low) [0x004d8a50]
    void SetStage(char cStage, int i);
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }

    char m_ac000[0x4ab];
    char m_cStyle;                  // +0x4ab
    int m_ai4ac[3];
    unsigned int m_ui4b8 : 31;      // +0x4b8
    unsigned int m_bFree : 1;
    Model_004e1b90* m_pkModel;      // +0x4bc
    int m_ai4c0[3];
    int m_iX;                       // +0x4cc
    int m_iY;
    int m_iZ;
    int m_ai4d8[2];
    Vec4_004e1b90 m_kColour;        // +0x4e0
};
// src: GUESS (confidence: low)
class Pool_004e1b90
{
public:
    // src: GUESS (confidence: low) [0x004dad10]
    void Free(unsigned int uiPlace);
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(const unsigned int& uiPlace) const { return uiPlace < m_uiCities && !m_pkCities[uiPlace].IsFree(); }

    int m_i00;
    unsigned int m_uiNext;
    City_004e1b90* m_pkCities;
    unsigned int m_uiCities;
};
// src: GUESS (confidence: low)
class Cities_004e1b90
{
public:
    // src: GUESS (confidence: low) [0x004e1b90]
    void Add(unsigned int* puiPlace, const Order_004e1b90& kOrder);
    // src: GUESS (confidence: low) [0x004de960]
    void Close(City_004e1b90* pkCity);

    char m_ac00000[0x19];
    bool m_bChanged;             // +0x00019
    char m_ac0001a[0x1f9ac - 0x1a];
    Pool_004e1b90 m_kPool;       // +0x1f9ac
    int m_ai1f9bc[14];
    int m_iLink;                 // +0x1f9f4
};

void Cities_004e1b90::Add(unsigned int* puiPlace, const Order_004e1b90& kOrder)
{
    if (m_kPool.IsUsed(*puiPlace))
        return;
    unsigned int uiPlace = m_kPool.m_uiNext;
    City_004e1b90* pkCity = new (&m_kPool) City_004e1b90;
    pkCity->m_iY = kOrder.m_iY;
    pkCity->m_iX = kOrder.m_iX;
    pkCity->m_iZ = kOrder.m_iZ;
    int iStyle = g_kStyles_004e1b90.Find(kOrder.m_iStyle);
    if (iStyle == -1)
    {
        iStyle = -1;
        if (kOrder.m_iY <= 7)
            iStyle = g_kStyles_004e1b90.FindDefault(g_aiDefaultStyles_004e1b90[kOrder.m_iY]);
        if (iStyle == -1)
            iStyle = 3;
    }
    pkCity->m_cStyle = (char)iStyle;
    if (pkCity->Create() && pkCity->m_pkModel)
    {
        pkCity->m_pkModel->m_kScene.Attach(&m_iLink);
        *puiPlace = uiPlace;
        m_bChanged = true;
        pkCity->SetStage(kOrder.m_ucStage, 0);
        pkCity->m_kColour = kOrder.m_kColour;
        return;
    }
    Close(&m_kPool.m_pkCities[uiPlace]);
    m_kPool.Free(uiPlace);
}
