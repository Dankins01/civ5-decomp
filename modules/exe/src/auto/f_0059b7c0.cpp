// c5d-cflags: -/GL
// The renderer's command queue.
// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iFirst, int iSecond, short sThird);
};

// src: GUESS (confidence: low)
struct Entry_0059b7c0
{
    int m_iUnk00;         // src: GUESS (confidence: low)
    int m_iHandle;        // src: GUESS (confidence: low)
    char m_pad08[0x2c];   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct EntryTable_0059b7c0
{
    Entry_0059b7c0* Get(unsigned int uiId) { return uiId <= 1999 ? m_pEntries + uiId : 0; }

    Entry_0059b7c0* m_pEntries;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Batch_0059b7c0
{
public:
    // src: GUESS (confidence: low) [0x0059b7c0]
    void Submit(CmdQueue_008ccd80* pQueue, EntryTable_0059b7c0* pTable, int iFlags);

private:
    char m_pad00[0x1c];      // src: GUESS (confidence: low)
    int m_iHandle;           // src: GUESS (confidence: low)
    char m_pad20[0x20];      // src: GUESS (confidence: low)
    unsigned int* m_puiIds;  // src: GUESS (confidence: low)
    unsigned int m_nIds;     // src: GUESS (confidence: low)
};

// Queues a command for each entry of the batch that exists.
void Batch_0059b7c0::Submit(CmdQueue_008ccd80* pQueue, EntryTable_0059b7c0* pTable, int iFlags)
{
    if (m_iHandle)
    {
        unsigned int nIds = m_nIds;
        if (nIds)
        {
            for (unsigned int i = 0; i < nIds; ++i)
            {
                unsigned int uiId = m_puiIds[i];
                Entry_0059b7c0* pEntry = pTable->Get(uiId);
                if (pEntry)
                    pQueue->PushEntry(m_iHandle, pEntry->m_iHandle, (short)iFlags);
            }
        }
    }
}
