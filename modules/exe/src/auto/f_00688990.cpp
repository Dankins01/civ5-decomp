// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Appends a draw entry, then records it in the additive list.

// src: GUESS (confidence: low)
struct Key_00688990
{
    // src: GUESS (confidence: low)
    unsigned int m_auiData[4];
};

// src: GUESS (confidence: low)
struct Entry_00688990
{
    // src: GUESS (confidence: low)
    Key_00688990 m_kKey;             // +0x0
    // src: GUESS (confidence: low)
    int m_iOwner;               // +0x10
    // src: GUESS (confidence: low)
    int m_i14;                  // +0x14
    // src: GUESS (confidence: low)
    int m_iLength;              // +0x18
    // src: GUESS (confidence: low)
    short m_sStart;             // +0x1c
    // src: GUESS (confidence: low)
    short m_sPad;               // +0x1e
};

// src: GUESS (confidence: low)
struct Ref_00688990
{
    // src: GUESS (confidence: low)
    int m_iValue;               // +0x0
    // src: GUESS (confidence: low)
    short m_sEntry;             // +0x4
    // src: GUESS (confidence: low)
    unsigned short m_usFlags;   // +0x6
};

// src: GUESS (confidence: low)
class DrawBatch_006888e0
{
public:
    // src: GUESS (confidence: low) [0x00688990]
    void AddAdditive(const Key_00688990& kKey, int iValue, unsigned char ucFlags);

    // src: GUESS (confidence: low)
    int m_iId;                          // +0x0
    char m_pad004[0x104];
    // src: GUESS (confidence: low)
    Ref_00688990* m_pOpaqueRefs;             // +0x108
    // src: GUESS (confidence: low)
    Ref_00688990* m_pAlphaRefs;              // +0x10c
    // src: GUESS (confidence: low)
    Ref_00688990* m_pAdditiveRefs;           // +0x110
    char m_pad114[8];
    // src: GUESS (confidence: low)
    int m_iAdditiveRefCount;            // +0x11c
    // src: GUESS (confidence: low)
    int m_iAlphaRefCount;               // +0x120
    // src: GUESS (confidence: low)
    int m_iOpaqueRefCount;              // +0x124
    // src: GUESS (confidence: low)
    Entry_00688990* m_pEntries;              // +0x128
    // src: GUESS (confidence: low)
    int m_iEntryCount;                  // +0x12c
    char m_pad130[8];
    // src: GUESS (confidence: low)
    int m_iEnd;                         // +0x138
    // src: GUESS (confidence: low)
    int m_iStart;                       // +0x13c
};

void DrawBatch_006888e0::AddAdditive(const Key_00688990& kKey, int iValue, unsigned char ucFlags)
{
    Entry_00688990& kEntry = m_pEntries[m_iEntryCount];
    kEntry.m_sStart = (short)m_iStart;
    kEntry.m_iLength = m_iEnd - m_iStart;
    kEntry.m_sPad = 0;
    kEntry.m_iOwner = m_iId;
    kEntry.m_kKey = kKey;
    int iEntry = m_iEntryCount++;
    Ref_00688990& kRef = m_pAdditiveRefs[m_iAdditiveRefCount];
    kRef.m_iValue = iValue;
    kRef.m_sEntry = (short)iEntry;
    kRef.m_usFlags = ucFlags;
    ++m_iAdditiveRefCount;
}
