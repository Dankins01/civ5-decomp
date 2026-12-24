// c5d-cflags: -/EHsc -/GL
// Gets the pictures a shadow needs from their owner, one or two of them. What it got goes back if one is missing.

// src: GUESS (confidence: low) [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;
// src: GUESS (confidence: low) [0x00c164e0]
extern unsigned int g_uiBlockSide_00c164e0;
// src: GUESS (confidence: low)
class Owner_00536b00
{
public:
    // src: GUESS (confidence: low) [0x00532480]
    int PopFixed();
    // src: GUESS (confidence: low) [0x00533c70]
    void PushFixed(int iPicture);
    // src: GUESS (confidence: low) [0x00532380]
    int Pop(unsigned int uiSide, unsigned int* puiSide);
    // src: GUESS (confidence: low) [0x00533e10]
    void Push(int iPicture);
    int m_i00;
};
// src: GUESS (confidence: low)
class Shadow_00536b00
{
public:
    // src: GUESS (confidence: low) [0x00536b00]
    bool GetPictures();
    Owner_00536b00* m_pOwner;
    int m_ai04[0x5e];
    unsigned int m_uiSide;       // +0x17c
    int m_ai180[6];
    int m_iFirst;                // +0x198
    int m_iSecond;               // +0x19c
    int m_ai1a0[0x57];
    int m_bTwo;                  // +0x2fc
};

bool Shadow_00536b00::GetPictures()
{
    bool bGot = true;
    if (m_bTwo)
    {
        if (m_iFirst == 0 || m_iSecond == 0)
        {
            if (g_uiShadows_00c164fc != 0)
            {
                m_iSecond = m_pOwner->PopFixed();
                m_iFirst = m_pOwner->PopFixed();
                m_uiSide = g_uiBlockSide_00c164e0;
                if (m_iFirst == 0 || m_iSecond == 0)
                {
                    m_pOwner->PushFixed(m_iFirst);
                    m_pOwner->PushFixed(m_iSecond);
                    m_iSecond = 0;
                    m_iFirst = 0;
                    bGot = false;
                }
            }
            else
            {
                m_iSecond = m_pOwner->Pop(g_uiBlockSide_00c164e0, &m_uiSide);
                m_iFirst = m_pOwner->Pop(g_uiBlockSide_00c164e0, &m_uiSide);
                if (m_iFirst == 0 || m_iSecond == 0)
                {
                    m_pOwner->Push(m_iFirst);
                    m_pOwner->Push(m_iSecond);
                    m_iSecond = 0;
                    m_iFirst = 0;
                    bGot = false;
                }
            }
        }
    }
    else if (m_iFirst == 0)
    {
        if (g_uiShadows_00c164fc != 0)
        {
            m_iFirst = m_pOwner->PopFixed();
            m_uiSide = g_uiBlockSide_00c164e0;
        }
        else
            m_iFirst = m_pOwner->Pop(g_uiBlockSide_00c164e0, &m_uiSide);
        if (m_iFirst == 0)
            bGot = false;
    }
    return bGot;
}
