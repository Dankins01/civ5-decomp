// Writes a 64-bit number to a stream, in the stream's byte order.
// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, detected on first use.
// src: GUESS (confidence: low)
inline int GetByteOrder_00478f20()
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

// src: GUESS (confidence: low) [0x00478a70]
void SwapBytes8_00478a70(unsigned char* pucBytes);

// src: GUESS (confidence: low)
class FDataStream
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Write(int iSize, const void* pData);
    // src: GUESS (confidence: low) [0x00479080]
    void operator<<(const __int64& iValue);

private:
    int m_i04;         // src: GUESS (confidence: low)
    int m_eByteOrder;  // src: GUESS (confidence: low)
};

void FDataStream::operator<<(const __int64& iValue)
{
    int eOrder = m_eByteOrder;
    if (eOrder != GetByteOrder_00478f20())
    {
        __int64 iSwapped = iValue;
        if (GetByteOrder_00478f20() != eOrder)
            SwapBytes8_00478a70((unsigned char*)&iSwapped);
        Write(8, &iSwapped);
    }
    else
    {
        Write(8, &iValue);
    }
}
