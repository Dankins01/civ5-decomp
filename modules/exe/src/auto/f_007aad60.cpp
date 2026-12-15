// Reads two strings from a message buffer and, when both were there, passes them to a handler
// member function.
#include <string.h>

// src: EXE [0x00a13f97]
extern "C" char aDefault_009dea08[];

// Reads from a byte buffer: a cursor and the bytes left.
// src: GUESS (confidence: low)
class BufferReader_007aad60
{
public:
    // Reads a NUL-terminated string in place; on overrun yields the default string,
    // empties the reader and fails.
    bool ReadString(const char*& szOut)
    {
        const char* pCursor = m_pCursor;
        szOut = pCursor;
        unsigned int uiSize = strlen(pCursor) + 1;
        if (uiSize > m_uiRemaining)
        {
            szOut = aDefault_009dea08;
            m_uiRemaining = 0;
            return false;
        }
        m_uiRemaining -= uiSize;
        m_pCursor = szOut + uiSize;
        return true;
    }

    // src: GUESS (confidence: low)
    const char* m_pCursor;          // +0
    // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;     // +4
};

// src: GUESS (confidence: low)
class Handler_007aad60
{
public:
    typedef void (Handler_007aad60::*StringPairFn)(const char*, const char*);

    // src: GUESS (confidence: low) [0x007aad60]
    void DispatchStringPair(StringPairFn pfnHandler, BufferReader_007aad60& kReader);
};

void Handler_007aad60::DispatchStringPair(StringPairFn pfnHandler, BufferReader_007aad60& kReader)
{
    const char* szFirst;
    const char* szSecond;
    bool bFirst = kReader.ReadString(szFirst);
    bool bSecond = kReader.ReadString(szSecond);
    if (bFirst & bSecond)
        (this->*pfnHandler)(szFirst, szSecond);
}
