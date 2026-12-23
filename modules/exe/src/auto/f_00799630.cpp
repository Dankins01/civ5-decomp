// c5d-cflags: -/EHsc -/GL
// Unpacks a piece of data from the stream: whenever the unpacker has used up its input, the next block's size
// and contents are read into the buffer.
#include <string>

// src: GUESS (confidence: low)
class ErrorBase_00799630
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit ErrorBase_00799630(const char* szWhat) : m_szWhat(szWhat) {}
    // src: GUESS (confidence: low) [0x00401ad0]
    ErrorBase_00799630(const ErrorBase_00799630& kOther);
    // src: GUESS (confidence: low) [0x00401af0]
    virtual ~ErrorBase_00799630();

    const char* m_szWhat;
};
// src: GUESS (confidence: low)
class Error_00799630 : public ErrorBase_00799630
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Error_00799630(const std::string& sText) : ErrorBase_00799630("unknown"), m_sText(sText) {}
    // src: GUESS (confidence: low) [0x00406470]
    Error_00799630(const Error_00799630& kOther);
    // src: GUESS (confidence: low) [0x00406280]
    virtual ~Error_00799630();

    std::string m_sText;
};

// The packing library's state.
// src: GUESS (confidence: low)
struct Unpacker_00799630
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
// src: LIB [0x0080e93e]
extern "C" int __cdecl inflateInit_(Unpacker_00799630* pUnpacker, const char* szVersion, int iSize);
// src: LIB [0x0080e938]
extern "C" int __cdecl inflate(Unpacker_00799630* pUnpacker, int iFlush);
// src: LIB [0x0080e932]
extern "C" int __cdecl inflateEnd(Unpacker_00799630* pUnpacker);

// The program holds these texts twice.
// src: EXE [0x009a72fc]
extern const char g_szVersion_009a72fc[];
// src: EXE [0x009a7344]
extern const char g_szNotEnoughData_009a7344[];

// src: GUESS (confidence: low)
class Stream_00799630
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual int Read(unsigned int uiSize, void* pData);
};

// src: GUESS (confidence: low)
class Checksum_00799630
{
public:
    // src: GUESS (confidence: low) [0x00485850]
    void Update(const void* pData, unsigned int uiSize);

    int m_ai[0x1b];
};

// src: GUESS (confidence: low)
class PackedInput_00799630
{
public:
    // src: GUESS (confidence: low) [0x00799630]
    unsigned int Read(unsigned int uiSize, void* pData);

    char m_ac00[0x14];
    Stream_00799630* m_pStream;               // +0x14
    bool m_bChecksum;                        // +0x18
    Checksum_00799630 m_kChecksum;            // +0x1c
    Unpacker_00799630 m_kUnpacker;                // +0x88
    unsigned char m_aucBuffer[0x10000];      // +0xc0
    bool m_bStarted;                         // +0x100c0
    bool m_bReading;                         // +0x100c1
};

unsigned int PackedInput_00799630::Read(unsigned int uiSize, void* pData)
{
    if (!m_bReading)
        throw Error_00799630("Not a readable stream");
    if (!m_bStarted)
    {
        m_kUnpacker.m_pfnAllocate = 0;
        m_kUnpacker.m_pfnFree = 0;
        m_kUnpacker.m_pUser = 0;
        m_kUnpacker.m_pNextIn = 0;
        m_kUnpacker.m_pNextOut = 0;
        m_kUnpacker.m_uiAvailableIn = 0;
        m_kUnpacker.m_uiAvailableOut = 0;
        inflateInit_(&m_kUnpacker, g_szVersion_009a72fc, sizeof(m_kUnpacker));
        m_bStarted = true;
    }
    m_kUnpacker.m_pNextOut = (unsigned char*)pData;
    m_kUnpacker.m_uiAvailableOut = uiSize;
    while (m_kUnpacker.m_uiAvailableOut > 0)
    {
        if (m_kUnpacker.m_uiAvailableIn <= 0)
        {
            int iBlock;
            if (m_pStream->Read(4, &iBlock) != 4)
                throw Error_00799630("Not enough data");
            if (iBlock > sizeof(m_aucBuffer))
                throw Error_00799630("bytesInBuffer too big");
            if (iBlock < 0)
                throw Error_00799630("bytesInBuffer too small");
            if (m_pStream->Read(iBlock, m_aucBuffer) != iBlock)
                throw Error_00799630(g_szNotEnoughData_009a7344);
            if (m_bChecksum)
                m_kChecksum.Update(m_aucBuffer, iBlock);
            m_kUnpacker.m_uiAvailableIn = iBlock;
            m_kUnpacker.m_pNextIn = m_aucBuffer;
        }
        switch (inflate(&m_kUnpacker, 2))
        {
        case 0:
            break;
        case 1:
        {
            unsigned int uiRead = uiSize - m_kUnpacker.m_uiAvailableOut;
            m_bStarted = false;
            inflateEnd(&m_kUnpacker);
            return uiRead;
        }
        default:
            throw Error_00799630("Error during inflate");
        }
    }
    return uiSize - m_kUnpacker.m_uiAvailableOut;
}
