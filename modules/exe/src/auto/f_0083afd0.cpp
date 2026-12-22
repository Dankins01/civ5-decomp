// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the packed values of every channel from the given one down to the last that is kept in full.

// src: GUESS (confidence: low) [0x0083aad0]
void Store_0083aad0(const unsigned char* pucBytes, unsigned short* pusValues, int iKind, int iFlags);

// src: GUESS (confidence: low)
struct Channel_0083afd0
{
    int m_ai00[7];
    unsigned int m_uiCount;      // +0x1c, src: GUESS (confidence: low)
    unsigned short* m_pusValues; // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Decoder_0083afd0
{
public:
    // src: GUESS (confidence: low) [0x0083afd0]
    void ReadChannels(int& iChannel);
    // src: GUESS (confidence: low) [0x0083ae70]
    void Remove(unsigned int uiFirst, unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline unsigned char ReadByte()
    {
        m_uiRange >>= 8;
        unsigned char ucByte = (unsigned char)((m_uiCode - m_uiLow) / m_uiRange);
        return ucByte;
    }
    unsigned int m_uiLow;             // src: GUESS (confidence: low)
    unsigned int m_uiRange;           // +0x04, src: GUESS (confidence: low)
    int m_i08;
    unsigned int m_uiCode;            // +0x0c, src: GUESS (confidence: low)
    int m_ai10[10];
    int m_iKind;                      // +0x38, src: GUESS (confidence: low)
    unsigned int m_uiBytes;           // +0x3c, src: GUESS (confidence: low)
    int m_ai40[5];
    int m_iFirstPacked;               // +0x54, src: GUESS (confidence: low)
    int m_ai58[2];
    Channel_0083afd0 m_akChannels[8]; // +0x60, src: GUESS (confidence: low)
};

void Decoder_0083afd0::ReadChannels(int& iChannel)
{
    Channel_0083afd0* pChannel = &m_akChannels[iChannel];
    for (; iChannel >= m_iFirstPacked; --iChannel, --pChannel)
    {
        for (unsigned int i = 0; i < pChannel->m_uiCount; i += 4)
        {
            unsigned char aucBytes[4];
            for (unsigned int j = 0; j < m_uiBytes; ++j)
            {
                aucBytes[j] = ReadByte();
                Remove(aucBytes[j], 1);
            }
            Store_0083aad0(aucBytes, &pChannel->m_pusValues[i], m_iKind, 0);
        }
    }
}
