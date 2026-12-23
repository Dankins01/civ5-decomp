// c5d-cflags: -/EHsc -/GL
// Packs a piece of data into the stream: whenever the buffer has been filled, its size and its contents are
// written out.
#include <string>

// src: GUESS (confidence: low)
class ErrorBase_00799900
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit ErrorBase_00799900(const char* szWhat) : m_szWhat(szWhat) {}
    // src: GUESS (confidence: low) [0x00401ad0]
    ErrorBase_00799900(const ErrorBase_00799900& kOther);
    // src: GUESS (confidence: low) [0x00401af0]
    virtual ~ErrorBase_00799900();

    const char* m_szWhat;
};
// src: GUESS (confidence: low)
class Error_00799900 : public ErrorBase_00799900
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Error_00799900(const std::string& sText) : ErrorBase_00799900("unknown"), m_sText(sText) {}
    // src: GUESS (confidence: low) [0x00406470]
    Error_00799900(const Error_00799900& kOther);
    // src: GUESS (confidence: low) [0x00406280]
    virtual ~Error_00799900();

    std::string m_sText;
};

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
// src: LIB [0x0080e94a]
extern "C" int __cdecl deflateInit_(Packer_00799900* pPacker, int iLevel, const char* szVersion, int iSize);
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
    // src: GUESS (confidence: low) [0x00799900]
    unsigned int Write(unsigned int uiSize, const void* pData);

    char m_ac00[0x14];
    Stream_00799900* m_pStream;               // +0x14
    bool m_bChecksum;                        // +0x18
    Checksum_00799900 m_kChecksum;            // +0x1c
    Packer_00799900 m_kPacker;                // +0x88
    unsigned char m_aucBuffer[0x10000];      // +0xc0
    bool m_bStarted;                         // +0x100c0
    bool m_bReading;                         // +0x100c1
};

unsigned int PackedStream_00799900::Write(unsigned int uiSize, const void* pData)
{
    if (m_bReading)
        throw Error_00799900("Not a writable stream");
    if (!m_bStarted)
    {
        m_kPacker.m_pfnAllocate = 0;
        m_kPacker.m_pfnFree = 0;
        m_kPacker.m_pUser = 0;
        m_kPacker.m_pNextIn = 0;
        m_kPacker.m_pNextOut = m_aucBuffer;
        m_kPacker.m_uiAvailableIn = 0;
        m_kPacker.m_uiAvailableOut = sizeof(m_aucBuffer);
        deflateInit_(&m_kPacker, -1, "1.2.3", sizeof(m_kPacker));
        m_bStarted = true;
    }
    m_kPacker.m_pNextIn = (const unsigned char*)pData;
    m_kPacker.m_uiAvailableIn = uiSize;
    deflate(&m_kPacker, 0);
    while (m_kPacker.m_uiAvailableIn > 0)
    {
        unsigned int uiBlock = sizeof(m_aucBuffer);
        m_pStream->Write(4, &uiBlock);
        m_pStream->Write(sizeof(m_aucBuffer), m_aucBuffer);
        if (m_bChecksum)
            m_kChecksum.Update(m_aucBuffer, sizeof(m_aucBuffer));
        m_kPacker.m_uiAvailableOut = sizeof(m_aucBuffer);
        m_kPacker.m_pNextOut = m_aucBuffer;
        deflate(&m_kPacker, 0);
    }
    return uiSize;
}
