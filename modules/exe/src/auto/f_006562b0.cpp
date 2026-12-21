// c5d-cflags: -/GL
// The implicit copy constructor of a record with an array of entries.
#include <new>

// src: GUESS (confidence: low)
struct Entry_006562b0
{
    // src: GUESS (confidence: low) [0x00456380]
    Entry_006562b0(const Entry_006562b0& rhs);

    int m_aiData[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_006562b0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    Entry_006562b0 m_akEntries[16];
};

// Emits the implicit copy constructor out of line.
// src: GUESS (confidence: low)
void CopyRecord_006562b0(Record_006562b0* pDest, const Record_006562b0& kSource)
{
    new (pDest) Record_006562b0(kSource);
}
