// The record at a running offset: finds the chunk that holds it, then the record inside.

// src: GUESS (confidence: low)
struct Record_004fd350
{
    // src: GUESS (confidence: low)
    char m_data[0x130];
};

// src: GUESS (confidence: low)
struct Chunk_004fcd40
{
    // src: GUESS (confidence: low)
    Record_004fd350* m_pRecords;
    // src: GUESS (confidence: low)
    unsigned int m_size;
};

// src: GUESS (confidence: low)
class ChunkList_004fcd40
{
public:
    // src: GUESS (confidence: medium) [0x004fcd40]
    bool Locate(unsigned int offset, int* outIndex, unsigned int* outOffset) const;
    // src: GUESS (confidence: low) [0x004fd350]
    Record_004fd350* GetRecord(unsigned int uiOffset);

    // src: GUESS (confidence: low)
    Chunk_004fcd40** m_chunks;
    // src: GUESS (confidence: low)
    unsigned int m_count;
};

Record_004fd350* ChunkList_004fcd40::GetRecord(unsigned int uiOffset)
{
    int iIndex;
    unsigned int uiInChunk;
    if (Locate(uiOffset, &iIndex, &uiInChunk))
    {
        if ((unsigned int)iIndex < m_count)
        {
            Chunk_004fcd40* pChunk = m_chunks[iIndex];
            if (pChunk && uiInChunk < pChunk->m_size)
                return &pChunk->m_pRecords[uiInChunk];
        }
    }
    return 0;
}
