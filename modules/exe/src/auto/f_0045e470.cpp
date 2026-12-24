// c5d-cflags: -/EHsc +/GS-
// Reading a text out of a FireWorks stream (FDataStream), straight into the string's own buffer; with the constructor
// and destructor of the class that lends out that buffer (FStringA::FBuffer).
#include <string.h>
#include <exception>
#include <string>

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h)
    struct FStringAData
    {
        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // Lends out a string's buffer for as long as it lives.
    // src: SDK (FString.h)
    class FBuffer
    {
    public:
        // src: SDK (FString.h) [0x0045e470]
        FBuffer(FStringA& str, int iMinBufLength = 0, bool bNullTerminated = true);
        // src: SDK (FString.h) [0x0045e4c0]
        ~FBuffer();
        // src: SDK (FString.h)
        operator char*() const { return m_pszBuffer; }

        bool m_bNullTerminated;  // src: GUESS (confidence: medium)
        FStringA& m_kString;     // src: GUESS (confidence: medium)
        int m_iLength;           // src: GUESS (confidence: medium)
        char* m_pszBuffer;       // src: SDK (FString.h)
    };

    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    bool IsLocked() const { return GetData()->m_bLocked != 0; }
    // src: SDK (FString.h)
    char* GetBuffer(int iMinBufLength = 0)
    {
        if (!IsLocked())
        {
            if (iMinBufLength > GetData()->m_iAllocLength)
            {
                const int iLength = GetLength();
                SetLength(iMinBufLength);
                GetData()->m_iDataLength = iLength;
            }
            GetData()->m_bLocked = 1;
            return m_pszString;
        }
        return 0;
    }
    // src: SDK (FString.h)
    void ReleaseBuffer(size_t iNewLength = -1)
    {
        if (IsLocked())
        {
            GetData()->m_bLocked = 0;
            if (iNewLength == -1)
                GetData()->m_iDataLength = strlen(m_pszString);
            else
            {
                GetData()->m_iDataLength = iNewLength;
                m_pszString[iNewLength] = 0;
            }
        }
    }

protected:
    // src: SDK (FString.h)
    FStringAData* GetData() const { return ((FStringAData*)m_pszString) - 1; }
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);

private:
    // src: SDK (FString.h)
    char* m_pszString;
};

FStringA::FBuffer::FBuffer(FStringA& str, int iMinBufLength, bool bNullTerminated)
    : m_kString(str)
{
    m_bNullTerminated = bNullTerminated;
    m_iLength = iMinBufLength;
    m_pszBuffer = str.GetBuffer(iMinBufLength);
}

FStringA::FBuffer::~FBuffer()
{
    m_kString.ReleaseBuffer(m_bNullTerminated ? -1 : m_iLength);
}

// An empty text; its own copy, as the original has.
// src: EXE [0x009f5f61]
extern const char g_szEmpty_009f5f61[];

// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);
};

// src: GUESS (confidence: low)
class RuntimeError_00406220 : public stdext::exception
{
public:
    // src: GUESS (confidence: low) [0x00406220]
    RuntimeError_00406220(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00406280]
    virtual ~RuntimeError_00406220();

private:
    std::string m_kMessage;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: medium) [0x004795d0]
    void ReadInt(int* piValue);
    // src: GUESS (confidence: medium) [0x00478ea0]
    void ReadString_00478ea0(FStringA* pkValue);
};

// FireWorks' stream (FDataStream.h); the functions of its table, in order.
// src: SDK (FDataStream.h)
class FDataStream
{
public:
    // src: SDK (FDataStream.h) [0x00478c70]
    unsigned int ReadString(FStringA& strValue);

    // src: SDK (FDataStream.h)
    virtual ~FDataStream();
    // src: SDK (FDataStream.h)
    virtual unsigned int ReadIt(unsigned int uiSize, void* pBuffer) = 0;
    // src: SDK (FDataStream.h)
    virtual unsigned int WriteIt(unsigned int uiSize, const void* pBuffer) = 0;
    // src: SDK (FDataStream.h)
    virtual void Skip(unsigned int uiSize) = 0;
    virtual void Unk10() = 0;  // src: GUESS (confidence: low)
    virtual void Unk14() = 0;  // src: GUESS (confidence: low)
    virtual void Unk18() = 0;  // src: GUESS (confidence: low)
    virtual void Unk1c() = 0;  // src: GUESS (confidence: low)
    virtual void Unk20() = 0;  // src: GUESS (confidence: low)
    virtual void Unk24() = 0;  // src: GUESS (confidence: low)
    virtual void Unk28() = 0;  // src: GUESS (confidence: low)
    virtual void Unk2c() = 0;  // src: GUESS (confidence: low)
    virtual void Unk30() = 0;  // src: GUESS (confidence: low)
    // src: SDK (FDataStream.h)
    virtual unsigned int GetSizeLeft() const;
    // src: SDK (FDataStream.h)
    virtual void CopyToMem(void* pMemory);
    // src: SDK (FDataStream.h)
    virtual void RaiseException(std::exception& kException) const;
};

unsigned int FDataStream::ReadString(FStringA& strValue)
{
    int iLength;
    ((Stream_0082bde0*)this)->ReadInt(&iLength);
    ((CountedString_0046f5e0&)strValue).Assign(g_szEmpty_009f5f61);
    if (iLength > 0 && iLength <= (int)GetSizeLeft())
    {
        ReadIt(iLength, FStringA::FBuffer(strValue, iLength, false));
        return iLength;
    }
    if (iLength < 0 || iLength > (int)GetSizeLeft())
    {
        RuntimeError_00406220 kError("FDataStream ReadString error");
        RaiseException((std::exception&)kError);
    }
    return 0;
}

// Reads a text.
void Stream_0082bde0::ReadString_00478ea0(FStringA* pkValue)
{
    ((FDataStream*)this)->ReadString(*pkValue);
}
