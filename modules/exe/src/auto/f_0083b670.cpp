// c5d-cflags: -/GL +/GS-
// Reads the levels of a compressed picture that are still missing, all its colour layers.
// src: GUESS (confidence: low)
struct Bits_0083b070
{
    // src: GUESS (confidence: low)
    unsigned int m_ui00;
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
};
// src: GUESS (confidence: low)
struct Level_0083b670
{
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    int m_ai08[4];
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    short* m_psData;
};
// src: GUESS (confidence: low)
class Decoder_0083afd0
{
public:
    // src: GUESS (confidence: low) [0x0083b670]
    void ReadLevels(int* piLevel);

    // src: GUESS (confidence: low)
    char m_ac00[0x3c];
    // src: GUESS (confidence: low)
    unsigned int m_uiLayers;
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    int m_aiFirst[5];
    // src: GUESS (confidence: low)
    int m_iLast;
    // src: GUESS (confidence: low)
    int m_i5c;
    // src: GUESS (confidence: low)
    Level_0083b670 m_akLevels[1];
};
// src: GUESS (confidence: low) [0x0083b070]
void ReadBitCounts_0083b070(Decoder_0083afd0& kDecoder, unsigned int& uiFirst, unsigned int& uiSecond,
                            Bits_0083b070 (*pakBits)[3]);
// src: GUESS (confidence: low) [0x0083b210]
void ReadLevel_0083b210(Decoder_0083afd0& kDecoder, unsigned int uiFirst, unsigned int uiSecond, short* psData,
                        int iWidth, int iHeight, int i18, Bits_0083b070 (*pakBits)[3]);

// src: GUESS (confidence: low) [0x0083b670]
void Decoder_0083afd0::ReadLevels(int* piLevel)
{
    for (unsigned int uiLayer = 0; uiLayer < m_uiLayers; ++uiLayer)
    {
        unsigned int uiFirst;
        unsigned int uiSecond;
        Bits_0083b070 aakBits[16][3];
        ReadBitCounts_0083b070(*this, uiFirst, uiSecond, aakBits);
        int iLevel = *piLevel;
        Level_0083b670* pkLevel = &m_akLevels[iLevel];
        for (; iLevel >= m_iLast && iLevel >= m_aiFirst[uiLayer]; --iLevel, --pkLevel)
        {
            ReadLevel_0083b210(*this, uiFirst, uiSecond, pkLevel->m_psData + uiLayer, pkLevel->m_iWidth,
                pkLevel->m_iHeight, pkLevel->m_i18, aakBits);
        }
    }
    *piLevel = m_iLast - 1;
}
