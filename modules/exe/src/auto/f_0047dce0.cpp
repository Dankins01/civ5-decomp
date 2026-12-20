// Writes a GUID to a stream.
// src: GUESS (confidence: low)
struct Guid_0047dce0
{
    // src: GUESS (confidence: low)
    unsigned long m_ulData1;
    // src: GUESS (confidence: low)
    unsigned short m_usData2;
    // src: GUESS (confidence: low)
    unsigned short m_usData3;
    // src: GUESS (confidence: low)
    unsigned char m_aucData4[8];
};

// src: GUESS (confidence: low) [0x00478a10]
void SwapBytes_0047dce0(void* pData, int iSwap);

// src: GUESS (confidence: low)
class Stream_0047dce0
{
public:
    virtual void v0();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Transfer(int iSize, void* pData);

    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iSwap;

    // src: GUESS (confidence: low) [0x00479570]
    void Transfer16(void* pData);
    // src: GUESS (confidence: low)
    void Transfer32(void* pData)
    {
        Transfer(4, pData);
        SwapBytes_0047dce0(pData, m_iSwap);
    }
};

// src: GUESS (confidence: low) [0x0047dce0]
Stream_0047dce0& TransferGuid_0047dce0(Stream_0047dce0& kStream, Guid_0047dce0& kGuid)
{
    kStream.Transfer32(&kGuid.m_ulData1);
    kStream.Transfer16(&kGuid.m_usData2);
    kStream.Transfer16(&kGuid.m_usData3);
    kStream.Transfer(8, kGuid.m_aucData4);
    return kStream;
}
