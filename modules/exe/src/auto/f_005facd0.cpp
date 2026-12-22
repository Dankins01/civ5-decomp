// c5d-cflags: -/arch:SSE2 -/GL
#include <new>

// src: GUESS (confidence: low)
struct Entry_005facd0
{
    // src: GUESS (confidence: low) [0x005fabe0]
    Entry_005facd0(const Entry_005facd0& kOther);

    int m_ai00[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_005facd0
{
    Entry_005facd0 m_akEntries[10];  // src: GUESS (confidence: low)
    int m_aia0[10];                   // src: GUESS (confidence: low)
    int m_aic8[10];                   // src: GUESS (confidence: low)
    short m_aif0[5];                  // src: GUESS (confidence: low)
    short m_aifa[5];                  // src: GUESS (confidence: low)
    bool m_b104;                      // src: GUESS (confidence: low)
};

// Copy constructor (compiler generated) of the record above. [0x005facd0]
// src: GUESS (confidence: low)
void CopyRecord_005facd0(void* pDest, const Record_005facd0& kSource)
{
    ::new (pDest) Record_005facd0(kSource);
}
