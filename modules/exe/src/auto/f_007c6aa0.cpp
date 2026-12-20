// Net message read: the base part, a value, 256 bytes, a 32-bit value, two 16-bit values, eight
// bytes and one more value.

// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pOut);
    // src: GUESS (confidence: low) [0x00479570]
    void Read16(void* pOut);

    // src: GUESS (confidence: low)
    int m_00;
};

// The 32-bit read at 0x00479540 already has this name; the stream is read through it.
// src: GUESS (confidence: low)
struct SwappingStream_00479540
{
    // src: GUESS (confidence: low) [0x00479540]
    void Read32(void* pOut);
};

// src: GUESS (confidence: medium) [0x007dac90]
struct Record_007dac90
{
    // src: GUESS (confidence: low)
    char m_pad[0x30];
    // src: GUESS (confidence: medium) [0x007dac90]
    void ReadFrom(Stream_0082bde0* stream);
};

// src: GUESS (confidence: medium) [0x006d7db0]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& stream, int& out);

// src: GUESS (confidence: low)
struct Message_007c6aa0 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c6aa0]
    void Read(Stream_0082bde0* stream);

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    unsigned char m_ac34[0x100];
    // src: GUESS (confidence: low)
    int m_i134;
    // src: GUESS (confidence: low)
    short m_s138;
    // src: GUESS (confidence: low)
    short m_s13a;
    // src: GUESS (confidence: low)
    unsigned char m_ac13c[8];
    // src: GUESS (confidence: low)
    int m_i144;
};

void Message_007c6aa0::Read(Stream_0082bde0* stream)
{
    Record_007dac90::ReadFrom(stream);
    ReadIntOp_006d7db0(*stream, m_i30);
    for (unsigned int i = 0; i < 0x100; ++i)
        stream->Read(&m_ac34[i]);
    reinterpret_cast<SwappingStream_00479540*>(stream)->Read32(&m_i134);
    stream->Read16(&m_s138);
    stream->Read16(&m_s13a);
    for (unsigned int i = 0; i < 8; ++i)
        stream->Read(&m_ac13c[i]);
    ReadIntOp_006d7db0(*stream, m_i144);
}
