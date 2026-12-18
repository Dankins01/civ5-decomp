// Reads the record, two ints (+0x30, +0x34), then the 0x80-byte name one byte at a time.

// src: GUESS (confidence: low) [0x0082bde0]
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* p);
};

// src: GUESS (confidence: low) [0x004a4d30]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& kStream, int& iValue);

// src: GUESS (confidence: low) [0x007dac90]
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    char m_data[0x30];
};

// src: GUESS (confidence: low) [0x007c9ed0]
struct NamedRecord_007c9ed0
{
    // src: GUESS (confidence: low) [0x007c9ed0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    Record_007dac90 m_kRecord;
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    char m_szName[0x80];
};

void NamedRecord_007c9ed0::ReadFrom(Stream_0082bde0* pStream)
{
    m_kRecord.ReadFrom(pStream);
    ReadIntOp_006d7db0(*pStream, m_iA);
    ReadIntOp_006d7db0(*pStream, m_iB);
    for (unsigned int i = 0; i < 0x80; ++i)
        pStream->Read(&m_szName[i]);
}
