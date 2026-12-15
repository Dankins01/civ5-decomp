// Hands out the next free 0x84-byte record from a fixed pool, zeroed and typed.
#include <string.h>

// src: GUESS (confidence: low)
struct Record_004e2e90
{
    // src: GUESS (confidence: low)
    unsigned short m_usType;        // +0x0
    char m_pad02[0x82];
};

// src: GUESS (confidence: low)
class RecordPool_004e2e90
{
public:
    // src: GUESS (confidence: low) [0x004e2e90]
    void Allocate(Record_004e2e90** ppRecord, unsigned int* puiIndex, unsigned short usType);

    char m_pad0000[0x1400];
    // src: GUESS (confidence: low)
    Record_004e2e90* m_pRecords;    // +0x1400
    char m_pad1404[0x1e4];
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;      // +0x15e8
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed;          // +0x15ec
};

void RecordPool_004e2e90::Allocate(Record_004e2e90** ppRecord, unsigned int* puiIndex, unsigned short usType)
{
    if (m_uiUsed < m_uiCapacity)
    {
        memset(&m_pRecords[m_uiUsed], 0, sizeof(Record_004e2e90));
        m_pRecords[m_uiUsed].m_usType = usType;
        *ppRecord = &m_pRecords[m_uiUsed];
        *puiIndex = m_uiUsed;
        ++m_uiUsed;
        return;
    }
    *ppRecord = 0;
    *puiIndex = 0;
}
