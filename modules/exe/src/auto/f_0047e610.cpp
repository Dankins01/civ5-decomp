// c5d-cflags: -/EHsc
// Moves a memory stream that owns its buffer to a bigger one: twice the size, or just enough for the extra
// bytes when the stream is set to do so.
#include <string.h>

// The engine's tagged operator new.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// This file's own name, passed by the allocator for tracking.
// src: EXE [0x009f81cc]
extern const char g_szFile_009f81cc[];

class RuntimeError_00406220;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
class MemoryStream_0047e510
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual int GetPosition();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual unsigned int GetSize();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void OnError(const RuntimeError_00406220& kError);  // src: GUESS (confidence: low)
    virtual void Open(int iSize, char* pBuffer, bool bOwnsBuffer);  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0047e510]
    int Write(int iSize, const void* pData);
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

void MemoryStream_0047e510::Grow(int iExtra)
{
    if (m_bOwnsBuffer)
    {
        int iSize = m_pLimit - m_pBegin;
        int iNewSize = iSize * 2;
        if (iExtra != 0 && m_bGrowExactly)
            iNewSize = iSize + iExtra;
        if ((unsigned int)iNewSize < (unsigned int)(iSize + iExtra))
            iNewSize = iSize + iExtra;
        if (iNewSize > 0)
        {
            char* pBuffer = (char*)operator new(iNewSize, 1, g_szFile_009f81cc, 0xec, m_iPool, m_iFlags);
            unsigned int uiUsed = GetSize();
            if (uiUsed > 0)
                memcpy(pBuffer, m_pBegin, uiUsed);
            Open(iNewSize, pBuffer, m_bOwnsBuffer);
            m_pEnd = m_pBegin + uiUsed;
            m_pCurrent = m_pBegin + GetPosition();
        }
    }
}
