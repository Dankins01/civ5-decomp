// src: GUESS (confidence: low)
struct Guid_0047dca0 {
    unsigned long m_ulData1;  // src: GUESS (confidence: low)
    unsigned short m_usData2;  // src: GUESS (confidence: low)
    unsigned short m_usData3;  // src: GUESS (confidence: low)
    unsigned char m_aucData4[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_0047dca0 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Write(int iSize, const void* pData);
    // src: GUESS (confidence: low) [0x00479120]
    void WriteLong(const unsigned long& ulValue);
    // src: GUESS (confidence: low) [0x004791a0]
    void WriteShort(const unsigned short& usValue);
};

// src: GUESS (confidence: low) [0x0047dca0]
Stream_0047dca0& WriteGuid_0047dca0(Stream_0047dca0& kStream, const Guid_0047dca0& kGuid)
{
    kStream.WriteLong(kGuid.m_ulData1);
    kStream.WriteShort(kGuid.m_usData2);
    kStream.WriteShort(kGuid.m_usData3);
    kStream.Write(8, kGuid.m_aucData4);
    return kStream;
}
