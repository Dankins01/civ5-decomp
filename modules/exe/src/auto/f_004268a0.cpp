// Reads the record (as f_007c5180.cpp): the base record, an int, a 64-bit value (read raw: the
// stream checks its byte order but does not swap 8-byte values), then, when at least 0x44 bytes
// are left, an int and a 64-byte name into the entry it points to.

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
    virtual void v03();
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
    void ReadU64(unsigned __int64* puiValue)
    {
        ReadBytes(8, puiValue);
        GetByteOrder_004791a0();
    }
};

// The stream as the char-array reader of f_0043bb20.cpp sees it.
// src: GUESS (confidence: low)
class ByteStream_0077bf50
{
public:
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Read(int count, char* dest);
};

// src: GUESS (confidence: low) [0x0043bb20]
ByteStream_0077bf50& operator>>(ByteStream_0077bf50& stream, char (&buffer)[64]);

// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    char m_data[0x30];
};

// src: GUESS (confidence: low)
struct NameEntry_004268a0
{
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    char m_szName[64];
};

// src: GUESS (confidence: low)
struct IdRecord_004268a0
{
    // src: GUESS (confidence: low) [0x004268a0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    Record_007dac90 m_kRecord;
    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    unsigned int m_uiIdLow;          // +0x34
    // src: GUESS (confidence: low)
    unsigned int m_uiIdHigh;         // +0x38
    // src: GUESS (confidence: low)
    NameEntry_004268a0* m_pEntry;    // +0x3c
};

void IdRecord_004268a0::ReadFrom(Stream_0082bde0* pStream)
{
    m_kRecord.ReadFrom(pStream);
    pStream->ReadInt(&m_i30);
    unsigned __int64 uiId = 0;
    pStream->ReadU64(&uiId);
    m_uiIdLow = (unsigned int)uiId;
    m_uiIdHigh = (unsigned int)(uiId >> 32);
    NameEntry_004268a0* pEntry = m_pEntry;
    if (pStream->GetBytesLeft() >= sizeof(NameEntry_004268a0))
    {
        pStream->ReadInt(&pEntry->m_iValue);
        reinterpret_cast<ByteStream_0077bf50&>(*pStream) >> pEntry->m_szName;
    }
}
