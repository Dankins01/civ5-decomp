// c5d-cflags: -/GL
#include <new>

// Declared the same way in f_005033e0.cpp.
// src: GUESS (confidence: low)
struct Entry_005033e0
{
    // src: GUESS (confidence: low) [0x0045d5e0]
    Entry_005033e0(const Entry_005033e0& o);

    int m_ai[3];
};

// src: GUESS (confidence: low)
struct Block_0064faf0
{
    float m_af[22];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_0064faf0
{
    Block_0064faf0 m_kBlock;          // src: GUESS (confidence: low)
    float m_f58;                      // src: GUESS (confidence: low)
    bool m_b5c;                       // src: GUESS (confidence: low)
    int m_i60;                        // src: GUESS (confidence: low)
    int m_i64;                        // src: GUESS (confidence: low)
    Entry_005033e0 m_akEntries[4];    // src: GUESS (confidence: low)
    int m_i98;                        // src: GUESS (confidence: low)
    bool m_b9c;                       // src: GUESS (confidence: low)
};

// Emits Record_0064faf0's implicit copy constructor out of line.
// src: GUESS (confidence: low)
void CopyRecord_0064faf0(Record_0064faf0* pDst, const Record_0064faf0& src)
{
    new (pDst) Record_0064faf0(src);
}
