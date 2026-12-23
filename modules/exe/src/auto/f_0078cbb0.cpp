// c5d-cflags: -/EHsc -/GL +/GS-
// Signs a panel up for the events it handles. The two events for new cities and units are only wanted if the panel's
// table knows them by the checksum of their name.

// src: GUESS (confidence: low) [0x004c9b90]
void PostNetSession_004c9b90(int iValue);
// src: GUESS (confidence: low) [0x004c9d70]
void PostNetSession_004c9d70(int iValue);
// src: GUESS (confidence: low) [0x004c9e30]
void PostNetSession_004c9e30(int iValue);
// src: GUESS (confidence: low) [0x005070c0]
void PostNetSession_005070c0(int iValue);
// src: GUESS (confidence: low) [0x0058ac80]
void PostNetSession_0058ac80(int iValue);
// src: GUESS (confidence: low) [0x005d1880]
void PostNetSession_005d1880(int iValue);
// src: GUESS (confidence: low) [0x005d18e0]
void PostNetSession_005d18e0(int iValue);
// src: GUESS (confidence: low) [0x005d1f40]
void PostNetSession_005d1f40(int iValue);
// src: GUESS (confidence: low) [0x005d2180]
void PostNetSession_005d2180(int iValue);
// src: GUESS (confidence: low) [0x005d2300]
void PostNetSession_005d2300(int iValue);
// src: GUESS (confidence: low) [0x0066d8b0]
void PostNetSession_0066d8b0(int iValue);
// src: GUESS (confidence: low) [0x00720710]
void PostNetSession_00720710(int iValue);
// src: GUESS (confidence: low) [0x00720830]
void PostNetSession_00720830(int iValue);
// src: GUESS (confidence: low) [0x00721140]
void PostNetSession_00721140(int iValue);
// src: GUESS (confidence: low) [0x007211a0]
void PostNetSession_007211a0(int iValue);
// src: GUESS (confidence: low) [0x00722950]
void PostNetSession_00722950(int iValue);
// src: GUESS (confidence: low) [0x0078c8a0]
void PostNetSession_0078c8a0(int iValue);

// src: GUESS (confidence: low)
class Crc32_0078cbb0
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiSize, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_0078cbb0 g_kCrc32_0078cbb0;

// The exe has both names twice.
// src: GUESS (confidence: low) [0x009a3b5c]
extern const char g_szCityCreated_009a3b5c[];
// src: GUESS (confidence: low) [0x009a3b68]
extern const char g_szCityCreated_009a3b68[];
// src: GUESS (confidence: low) [0x009a3b74]
extern const char g_szUnitCreated_009a3b74[];
// src: GUESS (confidence: low) [0x009a3b80]
extern const char g_szUnitCreated_009a3b80[];
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_0078cbb0;
// src: GUESS (confidence: low) [0x01890308]
extern unsigned int g_auiContextFlags_0078cbb0[];

// src: GUESS (confidence: low)
class __single_inheritance Panel_0078cbb0;
// src: GUESS (confidence: low)
struct Delegate_0078cbb0
{
    void* m_pUnused;
    Panel_0078cbb0* m_pObject;
    void (Panel_0078cbb0::*m_pMethod)();
};
// src: GUESS (confidence: low)
struct Wanted_0078cbb0
{
    int m_iEvent;
    unsigned int m_uiName;
};
// src: GUESS (confidence: low)
struct Known_0078cbb0
{
    unsigned int m_uiName;
    char m_ac004[0x100];
};

// src: GUESS (confidence: low)
class Panel_0078cbb0
{
public:
    // src: GUESS (confidence: low) [0x0078cbb0]
    void SignUp();
    // src: GUESS (confidence: low) [0x00785760]
    void OnEvent_00785760();
    // src: GUESS (confidence: low) [0x00785ad0]
    void OnEvent_00785ad0();
    // src: GUESS (confidence: low) [0x007857b0]
    void OnEvent_007857b0();
    // src: GUESS (confidence: low) [0x00788100]
    void OnEvent_00788100();
    // src: GUESS (confidence: low) [0x00785770]
    void OnEvent_00785770();
    // src: GUESS (confidence: low) [0x0078cac0]
    void OnEvent_0078cac0();
    // src: GUESS (confidence: low) [0x00788120]
    void OnEvent_00788120();
    // src: GUESS (confidence: low) [0x00788200]
    void OnEvent_00788200();
    // src: GUESS (confidence: low) [0x00788210]
    void OnEvent_00788210();
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0();
    // src: GUESS (confidence: low) [0x00788df0]
    void OnEvent_00788df0();
    // src: GUESS (confidence: low) [0x00786450]
    void OnEvent_00786450();
    // src: GUESS (confidence: low) [0x007880e0]
    void OnEvent_007880e0();
    // src: GUESS (confidence: low) [0x00785a90]
    void OnEvent_00785a90();
    // src: GUESS (confidence: low) [0x007880f0]
    void OnEvent_007880f0();
    // src: GUESS (confidence: low) [0x00787e00]
    void OnEvent_00787e00();
    // src: GUESS (confidence: low) [0x00787f30]
    void OnEvent_00787f30();

    // src: GUESS (confidence: low)
    __forceinline void Listen(void (*pPost)(int), void (Panel_0078cbb0::*pMethod)())
    {
        Delegate_0078cbb0 kDelegate;
        kDelegate.m_pMethod = pMethod;
        kDelegate.m_pObject = this;
        pPost((int)&kDelegate);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsKnown(unsigned int uiName) const
    {
        for (unsigned int i = 0; i < m_uiKnown; ++i)
        {
            if (m_pkKnown[i].m_uiName == uiName)
                return true;
        }
        return false;
    }

    unsigned int m_uiFlags;
    char m_ac004[0x918];
    unsigned int m_uiWanted;        // +0x91c
    Wanted_0078cbb0* m_pkWanted;  // +0x920
    int m_i924;
    int m_i928;
    Known_0078cbb0* m_pkKnown;    // +0x92c
    unsigned int m_uiKnown;         // +0x930
};

void Panel_0078cbb0::SignUp()
{
    Listen(PostNetSession_004c9d70, &Panel_0078cbb0::OnEvent_00785760);
    Listen(PostNetSession_004c9b90, &Panel_0078cbb0::OnEvent_00785ad0);
    Listen(PostNetSession_005070c0, &Panel_0078cbb0::OnEvent_007857b0);
    Listen(PostNetSession_0058ac80, &Panel_0078cbb0::OnEvent_00788100);
    Listen(PostNetSession_00722950, &Panel_0078cbb0::OnEvent_00785770);
    Listen(PostNetSession_00720830, &Panel_0078cbb0::OnEvent_0078cac0);
    Listen(PostNetSession_00721140, &Panel_0078cbb0::OnEvent_00788120);
    Listen(PostNetSession_007211a0, &Panel_0078cbb0::OnEvent_00788200);
    Listen(PostNetSession_005d2300, &Panel_0078cbb0::OnEvent_00788210);
    Listen(PostNetSession_004c9e30, &Panel_0078cbb0::OnEvent_0084d8c0);
    Listen(PostNetSession_00720710, &Panel_0078cbb0::OnEvent_00788df0);
    Listen(PostNetSession_0066d8b0, &Panel_0078cbb0::OnEvent_00786450);
    Listen(PostNetSession_005d1880, &Panel_0078cbb0::OnEvent_007880e0);
    Listen(PostNetSession_005d18e0, &Panel_0078cbb0::OnEvent_00785a90);
    Listen(PostNetSession_0078c8a0, &Panel_0078cbb0::OnEvent_007880f0);

    if (m_uiWanted < 0x100 && IsKnown(g_kCrc32_0078cbb0.Update(g_szCityCreated_009a3b5c, 11, 0xffffffff)))
    {
        m_pkWanted[m_uiWanted].m_iEvent = 0x22;
        m_pkWanted[m_uiWanted].m_uiName = g_kCrc32_0078cbb0.Update(g_szCityCreated_009a3b68, 11, 0xffffffff);
        ++m_uiWanted;
        Listen(PostNetSession_005d1f40, &Panel_0078cbb0::OnEvent_00787e00);
    }
    if (m_uiWanted < 0x100 && IsKnown(g_kCrc32_0078cbb0.Update(g_szUnitCreated_009a3b74, 11, 0xffffffff)))
    {
        m_pkWanted[m_uiWanted].m_iEvent = 0x45;
        m_pkWanted[m_uiWanted].m_uiName = g_kCrc32_0078cbb0.Update(g_szUnitCreated_009a3b80, 11, 0xffffffff);
        ++m_uiWanted;
        if (m_uiFlags & g_auiContextFlags_0078cbb0[g_iContext_0078cbb0])
            Listen(PostNetSession_005d2180, &Panel_0078cbb0::OnEvent_00787f30);
    }
}
