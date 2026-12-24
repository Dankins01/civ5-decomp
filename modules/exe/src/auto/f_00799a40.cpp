// c5d-cflags: -/EHsc -/GL
// Ends the packing: packs what is left, writes out each filled buffer and then the last, partly filled one with its
// size.
// The packing library's state.
// src: GUESS (confidence: low)
struct Packer_00799900
{
    const unsigned char* m_pNextIn;
    unsigned int m_uiAvailableIn;
    unsigned int m_uiTotalIn;
    unsigned char* m_pNextOut;
    unsigned int m_uiAvailableOut;
    unsigned int m_uiTotalOut;
    char* m_szMessage;
    void* m_pState;
    void* m_pfnAllocate;
    void* m_pfnFree;
    void* m_pUser;
    int m_iDataType;
    unsigned int m_uiChecksum;
    unsigned int m_uiReserved;
};
// src: LIB [0x0080e944]
extern "C" int __cdecl deflate(Packer_00799900* pPacker, int iFlush);

// src: GUESS (confidence: low)
class Stream_00799900
{
public:
    virtual void V00();
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual unsigned int Write(unsigned int uiSize, const void* pData);
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void Flush();
};

// src: GUESS (confidence: low)
class Checksum_00799900
{
public:
    // src: GUESS (confidence: low) [0x00485850]
    void Update(const void* pData, unsigned int uiSize);

    int m_ai[0x1b];
};

// src: GUESS (confidence: low)
class PackedStream_00799900
{
public:
    // src: GUESS (confidence: low) [0x00799a40]
    void Finish();

    char m_ac00[0x14];
    Stream_00799900* m_pStream;               // +0x14
    bool m_bChecksum;                        // +0x18
    Checksum_00799900 m_kChecksum;            // +0x1c
    Packer_00799900 m_kPacker;                // +0x88
    unsigned char m_aucBuffer[0x10000];      // +0xc0
    bool m_bStarted;                         // +0x100c0
    bool m_bReading;                         // +0x100c1
};


// src: LIB [0x0080e92c]
extern "C" int __cdecl deflateEnd(Packer_00799900* pPacker);

void PackedStream_00799900::Finish()
{
    if (!m_bReading && m_bStarted)
    {
        deflate(&m_kPacker, 2);
        while (m_kPacker.m_uiAvailableOut == 0)
        {
            unsigned int uiBlock = sizeof(m_aucBuffer);
            m_pStream->Write(4, &uiBlock);
            m_pStream->Write(sizeof(m_aucBuffer), m_aucBuffer);
            if (m_bChecksum)
                m_kChecksum.Update(m_aucBuffer, sizeof(m_aucBuffer));
            m_kPacker.m_uiAvailableOut = sizeof(m_aucBuffer);
            m_kPacker.m_pNextOut = m_aucBuffer;
            deflate(&m_kPacker, 2);
        }
        deflateEnd(&m_kPacker);
        unsigned int uiLast = sizeof(m_aucBuffer) - m_kPacker.m_uiAvailableOut;
        m_pStream->Write(4, &uiLast);
        m_pStream->Write(uiLast, m_aucBuffer);
        if (m_bChecksum)
            m_kChecksum.Update(m_aucBuffer, uiLast);
        m_pStream->Flush();
        m_bStarted = false;
    }
}
