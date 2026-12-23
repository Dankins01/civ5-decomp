// c5d-cflags: -/GL
// Reads a net message from a stream: two numbers and two strings for each of the 63 player slots.

// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    int m_i00;
};

// Reads a string from the stream: it is called on the stream, with the string to fill in.
// src: GUESS (confidence: low)
class Item_00478ec0
{
public:
    // src: GUESS (confidence: low) [0x00478ec0]
    void Process(int iValue);
};
// src: GUESS (confidence: medium) [0x004a4d30]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& kStream, int& iValue);

// src: GUESS (confidence: low)
struct String_007c5590
{
    int m_ai[7];
};

// src: GUESS (confidence: low)
class Record_007dac90
{
public:
    // src: GUESS (confidence: medium) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pkStream);

    // src: GUESS (confidence: low)
    int m_ai[12];
};
// src: GUESS (confidence: low)
class Message_007c5590 : public Record_007dac90
{
public:
    // src: GUESS (confidence: medium) [0x007c5590]
    void Read(Stream_0082bde0* pkStream);

    int* m_aiFirst;                // +0x30, src: GUESS (confidence: low)
    int* m_aiSecond;               // +0x34, src: GUESS (confidence: low)
    int m_ai38[7];                 // src: GUESS (confidence: low)
    String_007c5590* m_astrFirst;   // +0x54, src: GUESS (confidence: low)
    String_007c5590* m_astrSecond;  // +0x58, src: GUESS (confidence: low)
};

void Message_007c5590::Read(Stream_0082bde0* pkStream)
{
    Record_007dac90::ReadFrom(pkStream);
    int* piFirst = m_aiFirst;
    for (int i = 0; i < 63; ++i)
        ReadIntOp_006d7db0(*pkStream, piFirst[i]);
    int* piSecond = m_aiSecond;
    for (int i = 0; i < 63; ++i)
        ReadIntOp_006d7db0(*pkStream, piSecond[i]);
    String_007c5590* pstrFirst = m_astrFirst;
    for (int i = 0; i < 63; ++i)
        reinterpret_cast<Item_00478ec0*>(pkStream)->Process((int)&pstrFirst[i]);
    String_007c5590* pstrSecond = m_astrSecond;
    for (int i = 0; i < 63; ++i)
        reinterpret_cast<Item_00478ec0*>(pkStream)->Process((int)&pstrSecond[i]);
}
