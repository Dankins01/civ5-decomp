// Lays out up to five data streams in one buffer, each rounded up to 128 bytes, and records where
// each starts. The flag bits pick the streams; the result is the total size.
#include <vector>

// src: GUESS (confidence: low)
struct Elem40_004e7cc0 { char m_ac[0x40]; };
// src: GUESS (confidence: low)
struct Elem10_004e7cc0 { char m_ac[0x10]; };

// src: GUESS (confidence: low)
struct StreamSource_004e7cc0
{
    // src: GUESS (confidence: low)
    std::vector<unsigned int> m_kStream0;           // +0x00
    char m_pad10[0x4];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount1;                        // +0x14 (48-byte items)
    char m_pad18[0x4];
    // src: GUESS (confidence: low)
    std::vector<Elem40_004e7cc0> m_kStream2;        // +0x1c
    char m_pad2c[0x14];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount4;                        // +0x40 (176-byte items)
    char m_pad44[0x8];
    // src: GUESS (confidence: low)
    std::vector<Elem10_004e7cc0> m_kStream3;        // +0x4c
};

// src: GUESS (confidence: low)
class StreamLayout_004e7cc0
{
public:
    // src: GUESS (confidence: low) [0x004e7cc0]
    unsigned int Compute(const StreamSource_004e7cc0* pSource, unsigned char ucStreams);

    // src: GUESS (confidence: low)
    unsigned int m_auiOffsets[5];
};

static inline unsigned int Align128_004e7cc0(unsigned int uiBytes)
{
    return (uiBytes + 0x7f) & ~0x7fu;
}

unsigned int StreamLayout_004e7cc0::Compute(const StreamSource_004e7cc0* pSource, unsigned char ucStreams)
{
    unsigned int uiTotal = 0;
    unsigned int uiCount4 = pSource->m_uiCount4;
    if (uiCount4 != 0 && (ucStreams & 0x10))
    {
        unsigned int uiSize = Align128_004e7cc0(uiCount4 * 0xb0);
        m_auiOffsets[4] = uiTotal;
        uiTotal += uiSize;
    }
    if (pSource->m_kStream2.size() != 0 && (ucStreams & 0x04))
    {
        unsigned int uiSize = Align128_004e7cc0(pSource->m_kStream2.size() * sizeof(Elem40_004e7cc0));
        m_auiOffsets[2] = uiTotal;
        uiTotal += uiSize;
    }
    unsigned int uiCount1 = pSource->m_uiCount1;
    if (uiCount1 != 0 && (ucStreams & 0x02))
    {
        unsigned int uiSize = Align128_004e7cc0(uiCount1 * 0x30);
        m_auiOffsets[1] = uiTotal;
        uiTotal += uiSize;
    }
    if (pSource->m_kStream3.size() != 0 && (ucStreams & 0x08))
    {
        unsigned int uiSize = Align128_004e7cc0(pSource->m_kStream3.size() * sizeof(Elem10_004e7cc0));
        m_auiOffsets[3] = uiTotal;
        uiTotal += uiSize;
    }
    if (pSource->m_kStream0.size() != 0 && (ucStreams & 0x01))
    {
        unsigned int uiSize = Align128_004e7cc0(pSource->m_kStream0.size() * sizeof(unsigned int));
        m_auiOffsets[0] = uiTotal;
        uiTotal += uiSize;
    }
    return uiTotal;
}
