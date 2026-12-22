// Reads the record saved by f_00435c70.cpp: the base record, the 64-bit value (read raw, as in
// f_004268a0.cpp), the length, then that many bytes into its 0x400-byte buffer; a length that
// does not fit is skipped in the stream and stored as 0.

// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, found on first use (as in f_004791a0.cpp).
// src: GUESS (confidence: low)
inline int GetByteOrder_004791a0()
{
    if (g_byteOrder_00cb0ae4 == 0)
    {
        union
        {
            int value;
            unsigned char bytes[4];
        } probe;
        probe.bytes[0] = 1;
        probe.bytes[1] = 0;
        probe.bytes[2] = 0;
        probe.bytes[3] = 0;
        g_byteOrder_00cb0ae4 = (probe.value == 1) ? 1 : 2;
    }
    return g_byteOrder_00cb0ae4;
}

// src: GUESS (confidence: low)
struct Stream_0082bde0
{
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void ReadBytes(unsigned int uiSize, void* pData);
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void SkipBytes(unsigned int uiSize);
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    // The bytes not yet read.
    // src: GUESS (confidence: low)
    virtual unsigned int GetBytesLeft();

    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* out);

    // src: GUESS (confidence: low)
    void Skip(unsigned int uiSize)
    {
        if (uiSize)
            SkipBytes(uiSize);
    }
    // src: GUESS (confidence: low)
    void ReadU64(unsigned __int64* puiValue)
    {
        ReadBytes(8, puiValue);
        GetByteOrder_004791a0();
    }
};

// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    char m_data[0x30];
};

// src: GUESS (confidence: low)
struct RecordData_00435c70
{
    // src: GUESS (confidence: low) [0x00435cd0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    Record_007dac90 m_kRecord;
    // src: GUESS (confidence: low)
    unsigned __int64 m_ui64;   // +0x30
    // src: GUESS (confidence: low)
    char m_acData[0x400];      // +0x38
    // src: GUESS (confidence: low)
    unsigned int m_uiLength;   // +0x438
};

void RecordData_00435c70::ReadFrom(Stream_0082bde0* pStream)
{
    m_kRecord.ReadFrom(pStream);
    unsigned __int64 uiValue = 0;
    pStream->ReadU64(&uiValue);
    m_ui64 = uiValue;
    pStream->ReadInt((int*)&m_uiLength);
    if (m_uiLength < sizeof(m_acData))
    {
        pStream->ReadBytes(m_uiLength, m_acData);
    }
    else
    {
        pStream->Skip(m_uiLength);
        m_uiLength = 0;
    }
}
