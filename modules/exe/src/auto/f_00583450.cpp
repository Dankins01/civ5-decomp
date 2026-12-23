// c5d-cflags: -/EHsc -/GL
// Sets how the skin of leaders is lit: which texture each pass of the two skin materials reads, and the buffers that the
// blurred ways need, made on first use.

// src: GUESS (confidence: low)
class Targets_00583450
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int Add(int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082ca10]
    int AddDepth(int iWidth, int iHeight, int iFormat, int iA, int iB);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Targets_00583450* g_pTargets_00583450;

// src: GUESS (confidence: low)
struct Passes_00583450
{
    unsigned char m_uc00;
    unsigned char m_auc01[13];
    unsigned char m_uc0e;        // +0x0e
    unsigned char m_uc0f;        // +0x0f
    unsigned char m_uc10;        // +0x10
    unsigned char m_uc11;        // +0x11
    unsigned char m_auc12[7];
};
// src: GUESS (confidence: low)
class Renderer_00583450
{
public:
    // src: GUESS (confidence: low) [0x00583450]
    void SetSkinMode(int iMode, int iSize);
    // src: GUESS (confidence: low) [0x005810d0]
    void MakeBuffers(int iSize);
    char m_ac0000[0x54];
    int m_iPing;                 // +0x0054
    int m_iPong;                 // +0x0058
    int m_iDepth;                // +0x005c
    int m_iBlur;                 // +0x0060
    char m_ac0064[0x23a - 0x64];
    Passes_00583450 m_akPasses[2];     // +0x023a
    char m_ac026c[0x5fc4 - 0x26c];
    bool m_bSimple;              // +0x5fc4
    char m_ac5fc5[0x5fd4 - 0x5fc5];
    int m_iMode;                 // +0x5fd4
    int m_iSize;                 // +0x5fd8
};

void Renderer_00583450::SetSkinMode(int iMode, int iSize)
{
    bool bMake = false;
    if (iMode != 0)
    {
        if (iSize == 0)
        {
            bMake = true;
            iSize = 0x400;
        }
        switch (iMode)
        {
        case 1:
        case 2:
            if (m_bSimple)
            {
                m_akPasses[0].m_uc00 = 14;
                m_akPasses[1].m_uc00 = 15;
                m_akPasses[0].m_uc11 = 23;
                m_akPasses[1].m_uc11 = 22;
            }
            else
            {
                m_akPasses[0].m_uc00 = 12;
                m_akPasses[1].m_uc00 = 13;
                m_akPasses[0].m_uc11 = 17;
                m_akPasses[1].m_uc11 = 16;
            }
            m_akPasses[0].m_uc0e = 17;
            m_akPasses[1].m_uc0e = 16;
            m_akPasses[0].m_uc0f = 19;
            m_akPasses[1].m_uc0f = 18;
            m_akPasses[0].m_uc10 = 21;
            m_akPasses[1].m_uc10 = 20;
            if (m_iPing == 0)
                m_iPing = g_pTargets_00583450->Add(iSize, iSize, 1, 10, "Leader Skin Ping", 1, 0);
            if (m_iPong == 0)
                m_iPong = g_pTargets_00583450->Add(iSize, iSize, 1, 10, "Leader Skin Pong", 1, 0);
            if (m_iDepth == 0)
                m_iDepth = g_pTargets_00583450->AddDepth(iSize, iSize, 0x37, 1, 0);
            if (m_iBlur == 0)
                m_iBlur = g_pTargets_00583450->Add(iSize, iSize, 1, 54, "Leader Skin Blur", 1, 0);
            break;
        }
    }
    else
    {
        if (m_bSimple)
        {
            m_akPasses[0].m_uc00 = 2;
            m_akPasses[1].m_uc00 = 3;
            m_akPasses[0].m_uc11 = 11;
            m_akPasses[1].m_uc11 = 10;
        }
        else
        {
            m_akPasses[0].m_uc00 = 0;
            m_akPasses[1].m_uc00 = 1;
            m_akPasses[0].m_uc11 = 5;
            m_akPasses[1].m_uc11 = 4;
        }
        m_akPasses[0].m_uc0e = 5;
        m_akPasses[1].m_uc0e = 4;
        m_akPasses[0].m_uc0f = 7;
        m_akPasses[1].m_uc0f = 6;
        m_akPasses[0].m_uc10 = 9;
        m_akPasses[1].m_uc10 = 8;
    }
    m_iMode = iMode;
    m_iSize = iSize;
    if (bMake)
        MakeBuffers(iSize);
}
