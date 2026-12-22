// c5d-cflags: +/GS-
// Writes an 8-byte value to a stream, through a copy when the stream's byte order isn't the
// machine's.

// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, detected on first use.
// src: GUESS (confidence: low)
inline int GetByteOrder_00478fe0()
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
struct Value_00478fe0
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

// The swap itself comes to nothing for this type.
// src: GUESS (confidence: low)
inline void SwapBytes_00478fe0(Value_00478fe0*, int iByteOrder)
{
    if (GetByteOrder_00478fe0() != iByteOrder)
    {
    }
}

// src: GUESS (confidence: low)
class Stream_00478fe0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0();
    // src: GUESS (confidence: low)
    virtual void Unknown1();
    // src: GUESS (confidence: low)
    virtual void Write(int iSize, const void* pData);

    // src: GUESS (confidence: low) [0x00478fe0]
    void WriteValue(const Value_00478fe0& kValue);

    int m_i04;         // src: GUESS (confidence: low)
    int m_iByteOrder;  // +0x08, src: GUESS (confidence: low)
};

void Stream_00478fe0::WriteValue(const Value_00478fe0& kValue)
{
    int iByteOrder = m_iByteOrder;
    if (iByteOrder != GetByteOrder_00478fe0())
    {
        Value_00478fe0 kCopy = kValue;
        SwapBytes_00478fe0(&kCopy, m_iByteOrder);
        Write(8, &kCopy);
    }
    else
        Write(8, &kValue);
}
