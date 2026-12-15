// Hands out the next free 0x84-byte record from a fixed pool, zeroed and typed.
#include <string.h>

// src: GUESS (confidence: low)
struct Record_005c4020
{
    // src: GUESS (confidence: low)
    unsigned short m_usType;        // +0x0
    char m_pad02[0x82];
};

// src: GUESS (confidence: low)
class RecordPool_005c4020
{
public:
    // src: GUESS (confidence: low) [0x005c4020]
    void Allocate(Record_005c4020** ppRecord, unsigned int* puiIndex, unsigned short usType);

    char m_pad0000[0x13ec];
    // src: GUESS (confidence: low)
    Record_005c4020* m_pRecords;    // +0x13ec
    char m_pad13f0[0x1e4];
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;      // +0x15d4
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed;          // +0x15d8
};

void RecordPool_005c4020::Allocate(Record_005c4020** ppRecord, unsigned int* puiIndex, unsigned short usType)
{
    if (m_uiUsed < m_uiCapacity)
    {
        memset(&m_pRecords[m_uiUsed], 0, sizeof(Record_005c4020));
        m_pRecords[m_uiUsed].m_usType = usType;
        *ppRecord = &m_pRecords[m_uiUsed];
        *puiIndex = m_uiUsed;
        ++m_uiUsed;
        return;
    }
    *ppRecord = 0;
    *puiIndex = 0;
}
