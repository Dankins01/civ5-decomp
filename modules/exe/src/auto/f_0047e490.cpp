// c5d-cflags: -/EHsc -/GL +/GS-
// Reads from a memory stream. Reading past the end is an error.
#include <string.h>
#include <exception>
#include <string>

// src: GUESS (confidence: low)
class RuntimeError_00406220 : public stdext::exception
{
public:
    // src: GUESS (confidence: low) [0x00406220]
    RuntimeError_00406220(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00406280]
    virtual ~RuntimeError_00406220();

    std::string m_str;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MemoryStream_0047e510
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int GetPosition();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void OnError(const RuntimeError_00406220& kError);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Open(int iSize, char* pBuffer, bool bOwnsBuffer);  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0047e490]
    int Read(int iSize, void* pData);
    // src: GUESS (confidence: low) [0x0047e610]
    void Grow(int iExtra);

    int m_ai04[2];        // src: GUESS (confidence: low)
    int m_i0c;            // src: GUESS (confidence: low)
    int m_i10;            // src: GUESS (confidence: low)
    char* m_pBegin;       // src: GUESS (confidence: low)
    char* m_pCurrent;     // src: GUESS (confidence: low)
    char* m_pEnd;         // src: GUESS (confidence: low)
    char* m_pLimit;       // src: GUESS (confidence: low)
    bool m_bOwnsBuffer;   // src: GUESS (confidence: low)
    bool m_bGrowExactly;    // src: GUESS (confidence: low)
    int m_iPool;          // src: GUESS (confidence: low)
    int m_iFlags;         // src: GUESS (confidence: low)
};
int MemoryStream_0047e510::Read(int iSize, void* pData)
{
    if (m_pCurrent + iSize > m_pEnd)
    {
        RuntimeError_00406220 kError("FMemoryStream Attempting to read past end of stream");
        OnError(kError);
    }
    memcpy(pData, m_pCurrent, iSize);
    m_pCurrent += iSize;
    m_i0c += iSize;
    m_i10 += iSize;
    return iSize;
}
