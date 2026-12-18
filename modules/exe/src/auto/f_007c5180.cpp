// Reads the record, a byte (+0x30), the 0x104-byte name one byte at a time, then an int.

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

// src: GUESS (confidence: low) [0x007c5180]
struct NamedRecord_007c5180
{
    // src: GUESS (confidence: low) [0x007c5180]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    Record_007dac90 m_kRecord;
    // src: GUESS (confidence: low)
    char m_cKind;
    // src: GUESS (confidence: low)
    char m_szName[0x104];
    // src: GUESS (confidence: low)
    int m_iValue;
};

void NamedRecord_007c5180::ReadFrom(Stream_0082bde0* pStream)
{
    m_kRecord.ReadFrom(pStream);
    pStream->Read(&m_cKind);
    for (unsigned int i = 0; i < 0x104; ++i)
        pStream->Read(&m_szName[i]);
    ReadIntOp_006d7db0(*pStream, m_iValue);
}
