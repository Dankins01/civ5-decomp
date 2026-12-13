// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    int m_00;
};

// src: GUESS (confidence: medium) [0x007dac90]
struct Record_007dac90
{
    char m_pad[0x30];
    // src: GUESS (confidence: medium) [0x007dac90]
    void ReadFrom(Stream_0082bde0* stream);
};

// src: GUESS (confidence: medium) [0x006d7db0]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& stream, int& out);

// src: GUESS (confidence: low) [0x007c5c80]
struct TableMessage_007c5c80 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c5c80]
    void Read(Stream_0082bde0* stream);

    int* m_pTable0;
    int* m_pTable1;
    int* m_pTable2;
    int* m_pTable3;
    int* m_pTable4;
};

// src: GUESS (confidence: low) [0x007c5c80]
inline void ReadTable_007c5c80(Stream_0082bde0& stream, int* table)
{
    for (int i = 0; i < 63; ++i)
        ReadIntOp_006d7db0(stream, table[i]);
}

void TableMessage_007c5c80::Read(Stream_0082bde0* stream)
{
    Record_007dac90::ReadFrom(stream);
    ReadTable_007c5c80(*stream, m_pTable0);
    ReadTable_007c5c80(*stream, m_pTable1);
    ReadTable_007c5c80(*stream, m_pTable2);
    ReadTable_007c5c80(*stream, m_pTable3);
    ReadTable_007c5c80(*stream, m_pTable4);
}
