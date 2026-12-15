// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, detected on first use.
// src: GUESS (confidence: low)
inline int GetByteOrder_004794a0()
{
    if (g_byteOrder_00cb0ae4 == 0)
    {
        union
        {
            int value;
            unsigned char bytes[4];
        } probe;
        probe.bytes[0] = 1;
        probe.bytes[1] = 0;
        probe.bytes[2] = 0;
        probe.bytes[3] = 0;
        g_byteOrder_00cb0ae4 = (probe.value == 1) ? 1 : 2;
    }
    return g_byteOrder_00cb0ae4;
}

// src: GUESS (confidence: low)
inline void SwapByte_004794a0(unsigned char* a, unsigned char* b)
{
    if (a != b)
    {
        unsigned char t = *a;
        *a = *b;
        *b = t;
    }
}

// src: GUESS (confidence: low)
class Stream_004794a0
{
public:
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Read(int size, void* data);

    // src: GUESS (confidence: low) [0x004794a0]
    void Read64(void* value);

    int m_04;
    int m_byteOrder; // +0x08
};

void Stream_004794a0::Read64(void* value)
{
    Read(8, value);
    int order = m_byteOrder;
    if (GetByteOrder_004794a0() != order)
    {
        unsigned char* b = (unsigned char*)value;
        SwapByte_004794a0(b, b + 7);
        SwapByte_004794a0(b + 1, b + 6);
        SwapByte_004794a0(b + 2, b + 5);
        SwapByte_004794a0(b + 3, b + 4);
    }
}
