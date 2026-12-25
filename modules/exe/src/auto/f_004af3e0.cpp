// c5d-cflags: -/EHsc -/GL
// Writes an item to a stream: the version of the layout, then its numbers and texts. f_004af4a0.cpp reads it back.
// src: GUESS (confidence: low)
struct String_007c5510
{
    int m_ai00[7];  // src: GUESS (confidence: low)
};
// The members of FDataStream that this uses; include/FDataStream.h has no function for this kind of text.
// src: SDK
class FDataStream
{
public:
    // src: SDK [0x00478f20]
    void operator<<(const unsigned int& uiValue);
    // src: SDK [0x00478bb0]
    void operator<<(const char& cValue);
    // src: SDK [0x00479080]
    void operator<<(const __int64& iValue);
    // src: GUESS (confidence: low) [0x00478c10]
    void WriteString_00478c10(const String_007c5510& strValue);
};
// src: GUESS (confidence: low)
class Item_004af3e0
{
public:
    // src: GUESS (confidence: low) [0x004af3e0]
    void Write(FDataStream& kStream);
    unsigned int m_i00;                    // src: GUESS (confidence: low)
    unsigned int m_i04;                    // src: GUESS (confidence: low)
    String_007c5510 m_str08;     // src: GUESS (confidence: low)
    String_007c5510 m_str24;     // src: GUESS (confidence: low)
    String_007c5510 m_str40;     // src: GUESS (confidence: low)
    unsigned int m_i5c;                    // src: GUESS (confidence: low)
    char m_c60;                   // src: GUESS (confidence: low)
    unsigned int m_i64;                    // src: GUESS (confidence: low)
    int m_eKind;                  // +0x68  src: GUESS (confidence: low)
    unsigned int m_i6c;                    // src: GUESS (confidence: low)
    __int64 m_iTime;              // +0x70  src: GUESS (confidence: low)
};

void Item_004af3e0::Write(FDataStream& kStream)
{
    {
        unsigned int uiVersion = 1;
        kStream << uiVersion;
    }
    kStream << m_i00;
    kStream << m_i04;
    kStream.WriteString_00478c10(m_str08);
    kStream.WriteString_00478c10(m_str24);
    kStream.WriteString_00478c10(m_str40);
    kStream << m_i5c;
    kStream << m_c60;
    kStream << m_i64;
    {
        unsigned int uiKind = m_eKind;
        kStream << uiKind;
    }
    kStream << m_i6c;
    {
        __int64 iTime = m_iTime;
        kStream << iTime;
    }
}
