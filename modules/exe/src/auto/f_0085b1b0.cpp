// Takes a snapshot of the current position, size, owner id, flags and entry count.

// src: GUESS (confidence: low) [0x007f99d0]
struct Unk_007f99d0;

// src: GUESS (confidence: low) [0x007f99d0]
int GetId_007f99d0(Unk_007f99d0* p);

// src: GUESS (confidence: low) [0x0085b180]
struct Unk_0085b180
{
    // src: GUESS (confidence: low) [0x0085b1b0]
    void TakeSnapshot();

    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    Unk_007f99d0* m_pOwner;
    // src: GUESS (confidence: low)
    char m_pad14[0xdc];
    // src: GUESS (confidence: low)
    unsigned int m_uiEntryBytes;
    // src: GUESS (confidence: low)
    int m_iFlags;
    // src: GUESS (confidence: low)
    char m_padf8[0x58];
    // src: GUESS (confidence: low)
    int m_iSize;
    // src: GUESS (confidence: low)
    char m_pad154[0x1c];
    // src: GUESS (confidence: low)
    unsigned int m_f170;
    // src: GUESS (confidence: low)
    char m_pad174[0x80];
    // src: GUESS (confidence: low)
    unsigned int m_uiSavedPos;
    // src: GUESS (confidence: low)
    int m_iSavedSize;
    // src: GUESS (confidence: low)
    int m_iSavedOwner;
    // src: GUESS (confidence: low)
    int m_iSavedFlags;
    // src: GUESS (confidence: low)
    unsigned int m_uiSavedEntries;
};

void Unk_0085b180::TakeSnapshot()
{
    m_uiSavedPos = m_f170;
    m_iSavedSize = m_iSize;
    m_iSavedOwner = GetId_007f99d0(m_pOwner);
    m_iSavedFlags = m_iFlags;
    m_uiSavedEntries = m_uiEntryBytes / 3;
}
