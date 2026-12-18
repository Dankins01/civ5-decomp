// c5d-cflags: -/EHsc -/GL
// Fills in the current 0x80-byte record of an unknown object: a value, and two pointers to
// the given index of two int tables the object keeps. The names are stand-ins.

// src: GUESS (confidence: low)
struct Record_00832fe0
{
    unsigned char m_pad00[0x4c];
    // src: GUESS (confidence: low)
    int* m_pA;                                  // +0x4c
    // src: GUESS (confidence: low)
    int* m_pB;                                  // +0x50
    // src: GUESS (confidence: low)
    int m_iValue;                               // +0x54
    unsigned char m_pad58[0x28];
};

// src: GUESS (confidence: low)
class Owner_00832fe0
{
public:
    void SetCurrent(int iIndex, int iValue);

private:
    // src: GUESS (confidence: low)
    Record_00832fe0* m_pRecords;                // +0x00
    // src: GUESS (confidence: low)
    int m_iCurrent;                             // +0x04
    unsigned char m_pad08[0x50];
    // src: GUESS (confidence: low)
    int* m_pTableA;                             // +0x58
    // src: GUESS (confidence: low)
    int* m_pTableB;                             // +0x5c
};

// src: GUESS (confidence: low) [0x00832fe0]
void Owner_00832fe0::SetCurrent(int iIndex, int iValue)
{
    m_pRecords[m_iCurrent].m_iValue = iValue;
    m_pRecords[m_iCurrent].m_pA = m_pTableA + iIndex;
    m_pRecords[m_iCurrent].m_pB = m_pTableB + iIndex;
}
