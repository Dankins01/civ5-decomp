// Net message read: the base part, two values, 128 bytes and six more values.

// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pOut);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* pOut);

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
struct Message_007c9740 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c9740]
    void Read(Stream_0082bde0* stream);

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    unsigned char m_ac38[0x80];
    // src: GUESS (confidence: low)
    int m_ib8;
    // src: GUESS (confidence: low)
    int m_ibc;
    // src: GUESS (confidence: low)
    int m_ic0;
    // src: GUESS (confidence: low)
    int m_ic4;
    // src: GUESS (confidence: low)
    int m_ic8;
    // src: GUESS (confidence: low)
    int m_icc;
};

void Message_007c9740::Read(Stream_0082bde0* stream)
{
    Record_007dac90::ReadFrom(stream);
    ReadIntOp_006d7db0(*stream, m_i30);
    ReadIntOp_006d7db0(*stream, m_i34);
    for (unsigned int i = 0; i < 0x80; ++i)
        stream->Read(&m_ac38[i]);
    ReadIntOp_006d7db0(*stream, m_ib8);
    ReadIntOp_006d7db0(*stream, m_ibc);
    ReadIntOp_006d7db0(*stream, m_ic0);
    ReadIntOp_006d7db0(*stream, m_ic4);
    stream->ReadInt(&m_ic8);
    stream->ReadInt(&m_icc);
}
