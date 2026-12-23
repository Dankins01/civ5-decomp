// Reads a 4-byte value from a stream and swaps its bytes when the stream's byte order isn't the
// machine's (the swap is f_00478a10.cpp's, inlined).

// src: GUESS (confidence: low)
template <class T>
inline void SwapIfDistinct_00478a10(T& a, T& b)
{
    if (&a != &b)
    {
        T t = a;
        a = b;
        b = t;
    }
}

// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, detected on first use.
// src: GUESS (confidence: low)
inline int GetByteOrder_00478a10()
{
    if (g_byteOrder_00cb0ae4 == 0)
    {
        union
        {
            int value;
            unsigned char bytes[4];
        } probe;
        probe.bytes[1] = 0;
        probe.bytes[2] = 0;
        probe.bytes[3] = 0;
        probe.bytes[0] = 1;
        g_byteOrder_00cb0ae4 = (probe.value == 1) ? 1 : 2;
    }
    return g_byteOrder_00cb0ae4;
}

// src: GUESS (confidence: low)
inline void SwapBytes32_004795d0(void* data, int byteOrder)
{
    if (GetByteOrder_00478a10() != byteOrder)
    {
        unsigned char* p = (unsigned char*)data;
        SwapIfDistinct_00478a10(p[0], p[3]);
        SwapIfDistinct_00478a10(p[1], p[2]);
    }
}

// src: GUESS (confidence: low)
class Stream_004795d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0();
    // src: GUESS (confidence: low)
    virtual void Read(int iBytes, void* pDest);

    // src: GUESS (confidence: low) [0x004795d0]
    void Read32(void* pDest);

    int m_i04;         // src: GUESS (confidence: low)
    int m_iByteOrder;  // +0x08, src: GUESS (confidence: low)
};

void Stream_004795d0::Read32(void* pDest)
{
    Read(4, pDest);
    SwapBytes32_004795d0(pDest, m_iByteOrder);
}
