// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: inline assembly for the atomic counter, as the queue's library (TBB) has it.
// Cuts data into pieces of up to 1024 bytes and puts them in the queue of the thread that reads them.
#include <algorithm>
#include <string.h>

struct Chunk_0075a250
{
    Chunk_0075a250() : m_uiSize(0) { memset(m_acData, 0, sizeof(m_acData)); }

    char m_acData[0x400];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

struct ChunkQueue_0075a250;

struct SubQueue_0075a250
{
    // src: LIB [0x00759ec0]
    void Push(const void* pItem, unsigned int uiTicket, ChunkQueue_0075a250& kBase);

    int m_ai00[5];
};

struct Counter_0075a250
{
    unsigned int operator++(int)
    {
        volatile void* pValue = &m_uiValue;
        unsigned int uiOld;
        __asm
        {
            mov edx, pValue
            mov eax, 1
            lock xadd [edx], eax
            mov uiOld, eax
        }
        return uiOld;
    }

    unsigned int m_uiValue;  // src: GUESS (confidence: low)
};

struct QueueData_0075a250
{
    SubQueue_0075a250& Choose(unsigned int uiTicket) { return m_akQueues[uiTicket * 3 % 8]; }

    char m_ac000[0x80];
    Counter_0075a250 m_kTail;  // src: GUESS (confidence: low)
    char m_ac084[0xfc];
    SubQueue_0075a250 m_akQueues[8];  // src: GUESS (confidence: low)
};

struct ChunkQueue_0075a250
{
    void Push(const Chunk_0075a250& kChunk)
    {
        QueueData_0075a250& kData = *m_pkData;
        unsigned int uiTicket = kData.m_kTail++;
        kData.Choose(uiTicket).Push(&kChunk, uiTicket, *this);
    }

    int m_i00;
    QueueData_0075a250* m_pkData;  // src: GUESS (confidence: low)
};

class Stream_0075a5a0
{
public:
    // src: GUESS (confidence: low) [0x0075a480]
    int Write(int iStatus, int iInfo, int iLength);
    // src: GUESS (confidence: low) [0x0075a250]
    void Queue(const char* pData, unsigned int uiBytes);

    int m_i00;
    unsigned long m_ulStatus;  // src: GUESS (confidence: low)
    int m_ai08[2];
    void* m_hRequest;  // src: GUESS (confidence: low)
    char m_acBuffer[0x1000];  // src: GUESS (confidence: low)
    ChunkQueue_0075a250 m_kChunks;  // src: GUESS (confidence: low)
    int m_i101c;
    bool m_bDone;  // src: GUESS (confidence: low)
};

void Stream_0075a5a0::Queue(const char* pData, unsigned int uiBytes)
{
    while (uiBytes > 0)
    {
        Chunk_0075a250 kChunk;
        const unsigned int uiLeft = uiBytes;
        const unsigned int uiSize = std::min<unsigned int>(uiLeft, 0x400);
        memmove_s(kChunk.m_acData, sizeof(kChunk.m_acData), pData, uiSize);
        kChunk.m_uiSize = uiSize;
        m_kChunks.Push(kChunk);
        pData += uiSize;
        uiBytes -= uiSize;
    }
}
