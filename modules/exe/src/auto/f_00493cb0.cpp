// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob1
// Writes the end of a chunk to the file: where it ends, and that no other follows.
// src: GUESS (confidence: low)
struct ChunkEnd_00493cb0
{
    __int64 m_iEnd;  // src: GUESS (confidence: low)
    int m_iNextHigh;
    int m_iNextLow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FileBase_00832210
{
public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual int Flush();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0046d380]
    int Write(const void* pData, int iSize);
};
// src: GUESS (confidence: low)
class ChunkWriter_00493cb0 : public FileBase_00832210
{
public:
    // src: GUESS (confidence: low) [0x00493cb0]
    bool Finish();
private:
    char m_ac004[0x29c];  // src: GUESS (confidence: low)
    __int64 m_iStart;  // src: GUESS (confidence: low)
    __int64 m_iSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMode : 2;  // src: GUESS (confidence: low)
};

bool ChunkWriter_00493cb0::Finish()
{
    m_uiMode = 0;
    ChunkEnd_00493cb0 kEnd;
    kEnd.m_iNextLow = -1;
    kEnd.m_iNextHigh = -1;
    kEnd.m_iEnd = m_iSize + m_iStart;
    Write(&kEnd, sizeof(kEnd));
    return Flush() == 0;
}
