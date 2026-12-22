// c5d-cflags: -/EHsc
// Hands out room for a string from a palette's 16 KB blocks, adding a block when the last is full.
#include <vector>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iTag, const char* szFile, int iLine, int iPool, int iFlags);

// FStringPalette.h's own path, passed for tracking.
// src: GUESS (confidence: low) [0x00952208]
extern const char g_szFile_004f1cd0[];

// src: GUESS (confidence: low)
class StringPalette_004f1cd0
{
public:
    // src: GUESS (confidence: low) [0x004f1cd0]
    char* Allocate(int iLength);

    char m_pad00[0x24];
    std::vector<char*> m_apBlocks;  // +0x24, src: GUESS (confidence: medium)
    int m_iUsed;                    // +0x34, src: GUESS (confidence: medium)
};

char* StringPalette_004f1cd0::Allocate(int iLength)
{
    if (m_iUsed + iLength >= 0x4000)
    {
        m_apBlocks.push_back((char*)operator new(0x4000, 1, g_szFile_004f1cd0, 0x87, 3, 0));
        m_iUsed = 0;
    }
    char* pText = m_apBlocks.back() + m_iUsed;
    m_iUsed += iLength;
    return pText;
}
