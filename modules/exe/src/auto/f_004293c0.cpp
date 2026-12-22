// Reads a 64-bit value from the stream raw (the stream checks its byte order but does not swap
// 8-byte values, as in f_004268a0.cpp) and returns the stream.

// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, found on first use (as in f_004791a0.cpp).
// src: GUESS (confidence: low)
inline int GetByteOrder_004791a0()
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
struct Stream_0082bde0
{
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void ReadBytes(unsigned int uiSize, void* pData);

    // src: GUESS (confidence: low) [0x004293c0]
    Stream_0082bde0& operator>>(unsigned __int64& uiValue);
};

Stream_0082bde0& Stream_0082bde0::operator>>(unsigned __int64& uiValue)
{
    ReadBytes(8, &uiValue);
    GetByteOrder_004791a0();
    return *this;
}
