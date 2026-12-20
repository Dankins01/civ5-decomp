// Net message read: the base part, then nine bytes.

// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pOut);

    // src: GUESS (confidence: low)
    int m_00;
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
struct Message_007c5f20 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c5f20]
    void Read(Stream_0082bde0* stream);

    // src: GUESS (confidence: low)
    unsigned char m_ac30[9];
};

void Message_007c5f20::Read(Stream_0082bde0* stream)
{
    Record_007dac90::ReadFrom(stream);
    for (unsigned int i = 0; i < 9; ++i)
        stream->Read(&m_ac30[i]);
}
