// c5d-cflags: -/GL
// Writes a net message to a stream: two numbers and two strings for each of the 63 player slots.

// src: GUESS (confidence: low)
struct String_007c5510
{
    int m_ai[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FDataStream
{
public:
    // src: GUESS (confidence: low) [0x00478c10]
    void WriteString_00478c10(const String_007c5510& strValue);
};
// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& WriteInt_004a4d90(FDataStream& kStream, const int& iValue);

// src: GUESS (confidence: low)
class MessageBase_007c5510
{
public:
    // src: GUESS (confidence: low) [0x00423440]
    void Write(FDataStream& kStream) const;
    int m_ai[12];
};
// src: GUESS (confidence: low)
class Message_007c5510 : public MessageBase_007c5510
{
public:
    // src: GUESS (confidence: low) [0x007c5510]
    void Write(FDataStream& kStream) const;
    int* m_aiFirst;                // +0x30, src: GUESS (confidence: low)
    int* m_aiSecond;               // +0x34, src: GUESS (confidence: low)
    int m_ai38[7];
    String_007c5510* m_astrFirst;   // +0x54, src: GUESS (confidence: low)
    String_007c5510* m_astrSecond;  // +0x58, src: GUESS (confidence: low)
};

void Message_007c5510::Write(FDataStream& kStream) const
{
    MessageBase_007c5510::Write(kStream);
    const int* piFirst = m_aiFirst;
    for (int i = 0; i < 63; ++i)
        WriteInt_004a4d90(kStream, piFirst[i]);
    const int* piSecond = m_aiSecond;
    for (int i = 0; i < 63; ++i)
        WriteInt_004a4d90(kStream, piSecond[i]);
    const String_007c5510* pstrFirst = m_astrFirst;
    for (int i = 0; i < 63; ++i)
        kStream.WriteString_00478c10(pstrFirst[i]);
    const String_007c5510* pstrSecond = m_astrSecond;
    for (int i = 0; i < 63; ++i)
        kStream.WriteString_00478c10(pstrSecond[i]);
}
