// Reads the record, then the int at +0x30, then the 0x104-byte name one byte at a time.

// src: GUESS (confidence: low) [0x0082bde0]
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* p);
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* p);
};

// src: GUESS (confidence: low) [0x007dac90]
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    char m_data[0x30];
};

// src: GUESS (confidence: low) [0x007c5400]
struct NamedRecord_007c5400
{
    // src: GUESS (confidence: low) [0x007c5400]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    Record_007dac90 m_kRecord;
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    char m_szName[0x104];
};

void NamedRecord_007c5400::ReadFrom(Stream_0082bde0* pStream)
{
    m_kRecord.ReadFrom(pStream);
    pStream->ReadInt(&m_iValue);
    for (unsigned int i = 0; i < 0x104; ++i)
        pStream->Read(&m_szName[i]);
}
