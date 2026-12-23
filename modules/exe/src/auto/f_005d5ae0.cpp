// Makes the picture's targets anew when their settings changed: lets the old ones go, then asks for one
// record per target and fills it in.
#include <string.h>

// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    // src: GUESS (confidence: low)
    short m_s00;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    short m_s18;
    // src: GUESS (confidence: low)
    short m_as1a[0x19];
    // src: GUESS (confidence: low)
    short m_s4c;
    // src: GUESS (confidence: low)
    char m_pad4e[0x2e];
    // src: GUESS (confidence: low)
    unsigned char m_uc7c;
    // src: GUESS (confidence: low)
    unsigned char m_uc7d;
    // src: GUESS (confidence: low)
    unsigned char m_uc7e;
    // src: GUESS (confidence: low)
    unsigned char m_uc7f;
};

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern HandleUser_0082a0e0* g_pHandles_005d5ae0;

// The settings.
// src: GUESS (confidence: low)
struct Settings_005d5ae0
{
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    unsigned int m_uiTargets;
    // src: GUESS (confidence: low)
    int m_aiFormats[4];
    // src: GUESS (confidence: low)
    int m_ai1c[4];
    // src: GUESS (confidence: low)
    int m_ai2c[4];
    // src: GUESS (confidence: low)
    bool m_bChanged;
};
// src: GUESS (confidence: low) [0x018902c0]
extern Settings_005d5ae0 g_kSettings_005d5ae0;

// src: GUESS (confidence: low)
class Targets_005d5ae0
{
public:
    // src: GUESS (confidence: low) [0x005d5ae0]
    void Update();

    // src: GUESS (confidence: low)
    char m_pad0000[0x121c];
    // src: GUESS (confidence: low)
    unsigned int m_auiHandles[4];
    // src: GUESS (confidence: low)
    unsigned int m_uiHandles;
};

void Targets_005d5ae0::Update()
{
    if (!g_kSettings_005d5ae0.m_bChanged)
        return;
    for (unsigned int i = m_uiHandles; i != 0;)
    {
        --i;
        g_pHandles_005d5ae0->ReleaseHandle(m_auiHandles[i]);
    }
    const Settings_005d5ae0& kSettings = g_kSettings_005d5ae0;
    m_uiHandles = kSettings.m_uiTargets;
    for (unsigned int i = m_uiHandles; i != 0;)
    {
        --i;
        UnkRecord80_0313de88* pRecord;
        g_pHandles_005d5ae0->AcquireRecord(&pRecord, &m_auiHandles[i], 0x81);
        memset(pRecord, 0, sizeof(*pRecord));
        pRecord->m_s00 = 0x81;
        pRecord->m_iWidth = g_kSettings_005d5ae0.m_iWidth;
        pRecord->m_iHeight = g_kSettings_005d5ae0.m_iHeight;
        pRecord->m_i0c = kSettings.m_ai2c[i];
        pRecord->m_i10 = kSettings.m_ai1c[i];
        pRecord->m_s18 = (short)kSettings.m_aiFormats[i];
        pRecord->m_s4c = 0;
        pRecord->m_uc7c = 2;
        pRecord->m_uc7e = 2;
    }
    g_kSettings_005d5ae0.m_bChanged = false;
}
