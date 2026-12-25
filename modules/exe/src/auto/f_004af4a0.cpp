// c5d-cflags: -/EHsc -/GL
// Reads an item from a stream: the version of the layout, which is not looked at, then its numbers and texts, as
// f_004af3e0.cpp writes them.
// src: GUESS (confidence: low)
struct String_007c5510
{
    int m_ai00[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pValue);
    // src: GUESS (confidence: low) [0x00478ec0]
    void ReadString_00478ec0(String_007c5510& strValue);
    // src: GUESS (confidence: low) [0x004794a0]
    void Read64_004794a0(unsigned __int64* puiValue);
};
// src: GUESS (confidence: low)
class Item_004af4a0
{
public:
    // src: GUESS (confidence: low) [0x004af4a0]
    void Read(Stream_0082bde0& kStream);
    int m_i00;                    // src: GUESS (confidence: low)
    int m_i04;                    // src: GUESS (confidence: low)
    String_007c5510 m_str08;     // src: GUESS (confidence: low)
    String_007c5510 m_str24;     // src: GUESS (confidence: low)
    String_007c5510 m_str40;     // src: GUESS (confidence: low)
    int m_i5c;                    // src: GUESS (confidence: low)
    bool m_b60;                   // src: GUESS (confidence: low)
    int m_i64;                    // src: GUESS (confidence: low)
    int m_eKind;                  // +0x68  src: GUESS (confidence: low)
    int m_i6c;                    // src: GUESS (confidence: low)
    __int64 m_iTime;              // +0x70  src: GUESS (confidence: low)
};

void Item_004af4a0::Read(Stream_0082bde0& kStream)
{
    int iVersion;
    kStream.ReadInt(&iVersion);
    kStream.ReadInt(&m_i00);
    kStream.ReadInt(&m_i04);
    kStream.ReadString_00478ec0(m_str08);
    kStream.ReadString_00478ec0(m_str24);
    kStream.ReadString_00478ec0(m_str40);
    kStream.ReadInt(&m_i5c);
    kStream.Read(&m_b60);
    kStream.ReadInt(&m_i64);
    {
        int iKind;
        kStream.ReadInt(&iKind);
        m_eKind = iKind;
    }
    kStream.ReadInt(&m_i6c);
    {
        unsigned __int64 uiTime;
        kStream.Read64_004794a0(&uiTime);
        m_iTime = uiTime;
    }
}
