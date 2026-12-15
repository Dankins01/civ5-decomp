// Hands out the next free 0x84-byte record from a fixed pool, zeroed and typed.
#include <string.h>

// src: GUESS (confidence: low)
struct Record_005a7650
{
    // src: GUESS (confidence: low)
    unsigned short m_usType;        // +0x0
    char m_pad02[0x82];
};

// src: GUESS (confidence: low)
class RecordPool_005a7650
{
public:
    // src: GUESS (confidence: low) [0x005a7650]
    void Allocate(Record_005a7650** ppRecord, unsigned int* puiIndex, unsigned short usType);

    char m_pad0000[0x13c4];
    // src: GUESS (confidence: low)
    Record_005a7650* m_pRecords;    // +0x13c4
    char m_pad13c8[0x1e4];
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;      // +0x15ac
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed;          // +0x15b0
};

void RecordPool_005a7650::Allocate(Record_005a7650** ppRecord, unsigned int* puiIndex, unsigned short usType)
{
    if (m_uiUsed < m_uiCapacity)
    {
        memset(&m_pRecords[m_uiUsed], 0, sizeof(Record_005a7650));
        m_pRecords[m_uiUsed].m_usType = usType;
        *ppRecord = &m_pRecords[m_uiUsed];
        *puiIndex = m_uiUsed;
        ++m_uiUsed;
        return;
    }
    *ppRecord = 0;
    *puiIndex = 0;
}
