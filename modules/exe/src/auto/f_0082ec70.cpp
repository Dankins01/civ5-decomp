// c5d-cflags: -/EHsc -/GL
// c5d-review: FStringFree is declared noalias: the original's code shows the compiler knew that the call writes to nothing
// else.
// Reads a picture in the TGA format (true colour, 32 bits a pixel) that stands in memory: the pixels are used where they are or
// copied, turned upside down if they need it, and their channels swapped.
#include <string.h>

// The source file's name, as this call has it.
// src: EXE [0x009c8480]
extern const char g_szFile_009c8480[];
// The source file's name, as this call has it.
// src: EXE [0x009c849c]
extern const char g_szFile_009c849c[];
// src: GUESS (confidence: medium) [0x0045e0a0]
__declspec(noalias) void* __cdecl operator new[](unsigned int uiSize, int iAlign, const char* szFile, int iLine,
                                                 int iPool, int iSub);
// src: GUESS (confidence: medium) [0x0045e060]
__declspec(noalias) void FStringFree(void* pBlock);
// src: GUESS (confidence: medium) [0x0082eb40]
void CopySwapRedBlue_0082eb40(unsigned int* pDest, const unsigned int* pSource, unsigned int uiBytes);

// src: GUESS (confidence: low)
struct TgaHeader_0082ec70
{
    unsigned char m_ucIdLength;  // src: GUESS (confidence: low)
    unsigned char m_ucMapType;  // src: GUESS (confidence: low)
    unsigned char m_ucType;  // src: GUESS (confidence: low)
    unsigned short m_usMapStart;  // src: GUESS (confidence: low)
    unsigned short m_usMapLength;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned char GetDepth() const { return m_ucDepth; }
    unsigned char m_ucDepth;  // src: GUESS (confidence: low)
    unsigned short m_usLeft;  // src: GUESS (confidence: low)
    unsigned short m_usTop;  // src: GUESS (confidence: low)
    unsigned short m_usWidth;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned short GetHeight() const { return m_usHeight; }
    unsigned short m_usHeight;  // src: GUESS (confidence: low)
    unsigned char m_ucBits;  // src: GUESS (confidence: low)
    unsigned char m_ucDescriptor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureData_0082ec70
{
public:
    // src: GUESS (confidence: low) [0x0082ec70]
    int LoadTga(unsigned char* pFile, unsigned int uiSize, unsigned int uiFlags);
private:
    int m_iFormat;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    unsigned int m_uiDepth;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_ai1c[2];  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    unsigned int m_uiLevelWidth;  // +0x30, src: GUESS (confidence: low)
    unsigned int m_uiLevelHeight;  // src: GUESS (confidence: low)
    unsigned int m_uiLevelDepth;  // src: GUESS (confidence: low)
    unsigned int m_uiPitch;  // src: GUESS (confidence: low)
    unsigned int m_uiSlicePitch;  // src: GUESS (confidence: low)
    unsigned char* m_pucData;  // +0x44, src: GUESS (confidence: low)
    int m_ai48[183];  // src: GUESS (confidence: low)
    int m_iLevels;  // +0x324, src: GUESS (confidence: low)
};
int TextureData_0082ec70::LoadTga(unsigned char* pFile, unsigned int uiSize, unsigned int uiFlags)
{
    TgaHeader_0082ec70 kHeader;
    kHeader.m_ucType = pFile[2];
    kHeader.m_ucDepth = pFile[7];
    kHeader.m_usWidth = *(unsigned short*)(pFile + 0x0c);
    kHeader.m_usHeight = *(unsigned short*)(pFile + 0x0e);
    kHeader.m_ucDescriptor = pFile[0x11];
    if (kHeader.m_ucType != 2)
        return 0;
    m_uiWidth = kHeader.m_usWidth;
    m_uiHeight = kHeader.GetHeight();
    m_i14 = kHeader.GetDepth();
    m_uiDepth = 1;
    if (m_uiWidth * m_uiHeight * 4 > uiSize - 0x12)
        return 0;
    m_i28 = (m_uiWidth & (m_uiWidth - 1)) == 0 && m_uiWidth != 0 && (m_uiHeight & (m_uiHeight - 1)) == 0 && m_uiHeight != 0;
    if (uiFlags & 3)
    {
        m_pucData = pFile + 0x12;
    }
    else
    {
        m_pucData = new (1, g_szFile_009c8480, 0x353, 0x0a, 0) unsigned char[m_uiWidth * m_uiHeight * 4];
        memcpy(m_pucData, pFile + 0x12, m_uiHeight * m_uiWidth * 4);
    }
    m_uiLevelWidth = m_uiWidth;
    m_uiLevelDepth = 1;
    m_uiLevelHeight = m_uiHeight;
    m_uiPitch = m_uiWidth * 4;
    m_uiSlicePitch = m_uiWidth * m_uiHeight * 4;
    if (kHeader.m_ucDescriptor == 8)
    {
        unsigned char* pRow = new (1, g_szFile_009c849c, 0x35f, 0x0a, 0) unsigned char[m_uiPitch];
        for (unsigned int i = 0; i < m_uiHeight / 2; ++i)
        {
            memcpy(pRow, m_pucData + i * m_uiPitch, m_uiPitch);
            memcpy(m_pucData + i * m_uiPitch, m_pucData + (m_uiHeight - i - 1) * m_uiPitch, m_uiPitch);
            memcpy(m_pucData + (m_uiHeight - i - 1) * m_uiPitch, pRow, m_uiPitch);
        }
        FStringFree(pRow);
    }
    m_iFormat = 0x102;
    if (!(uiFlags & 4))
        CopySwapRedBlue_0082eb40((unsigned int*)m_pucData, (unsigned int*)m_pucData, m_uiSlicePitch);
    m_iLevels = 1;
    m_i24 = 1;
    m_iFormat = 0x1c;
    m_i18 = 0x20;
    m_iType = 0;
    return 1;
}
