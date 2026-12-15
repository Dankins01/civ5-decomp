// Queues a new 0x20-byte request for an id and records the id in the pending list.

// src: GUESS (confidence: low)
struct Request_00832f10
{
    // src: GUESS (confidence: low)
    int m_iState;                   // +0x0
    // src: GUESS (confidence: low)
    int m_iParam;                   // +0x4
    // src: GUESS (confidence: low)
    unsigned short m_usFlags;       // +0x8
    char m_pad0a[2];
    // src: GUESS (confidence: low)
    int m_iId;                      // +0xc
    // src: GUESS (confidence: low)
    int m_i10;                      // +0x10
    // src: GUESS (confidence: low)
    int m_i14;                      // +0x14
    // src: GUESS (confidence: low)
    unsigned short m_us18;          // +0x18
    char m_pad1a[6];
};

// src: GUESS (confidence: low)
class RequestQueue_00832f10
{
public:
    // src: GUESS (confidence: low) [0x00832f10]
    void Add(int iId, int iParam);

    char m_pad0000[0xc];
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0xc
    char m_pad0010[4];
    // src: GUESS (confidence: low)
    Request_00832f10* m_pRequests;  // +0x14
    char m_pad0018[0x2060];
    // src: GUESS (confidence: low)
    int* m_piPending;               // +0x2078
    // src: GUESS (confidence: low)
    int m_iPendingCount;            // +0x207c
};

void RequestQueue_00832f10::Add(int iId, int iParam)
{
    m_pRequests[m_iCount].m_iParam = iParam;
    m_pRequests[m_iCount].m_iState = 0;
    m_pRequests[m_iCount].m_usFlags = 0;
    m_pRequests[m_iCount].m_iId = iId;
    m_pRequests[m_iCount].m_i14 = 0;
    m_pRequests[m_iCount].m_us18 = 0;
    m_pRequests[m_iCount].m_i10 = 0;
    ++m_iCount;
    m_piPending[m_iPendingCount] = iId;
    ++m_iPendingCount;
}
