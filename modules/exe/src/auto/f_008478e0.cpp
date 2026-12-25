// c5d-cflags: -/EHsc -/GL +/GS-
// Whether a texture is a cube map: only a .dds file can hold one, and its header says so.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low)
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_008478e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_008478e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_008478e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(Text_008478e0* pstrExtension, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class Room_008478e0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    Room_008478e0(Text_008478e0& strUser);
    char m_ac00[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x0048ac00]
int GetByteOrder_0083d090();
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// The header of a .dds file.
// src: GUESS (confidence: low)
struct DdsHeader_008478e0
{
    char m_ac00[0x70];         // src: GUESS (confidence: low)
    unsigned int m_uiCaps2;    // +0x70  src: GUESS (confidence: low)
};
// Turns the bytes of a number around.
// src: GUESS (confidence: low)
__forceinline void SwapBytes_008478e0(unsigned int& uiValue)
{
    char* pc = (char*)&uiValue;
    char c = pc[0];
    pc[0] = pc[3];
    pc[3] = c;
    c = pc[1];
    pc[1] = pc[2];
    pc[2] = c;
}

// src: GUESS (confidence: low) [0x008478e0]
bool IsCubeMap_008478e0(const DdsHeader_008478e0* pHeader, const char* szFile, int iByteOrder)
{
    Text_008478e0 strFile;
    Room_008478e0 kRoomFile(strFile);
    strFile = szFile;
    Text_008478e0 strExtension;
    Room_008478e0 kRoomExtension(strExtension);
    strFile.GetExtension(&strExtension, '\\');
    if (_stricmp(strExtension.c_str(), ".dds") == 0 && pHeader)
    {
        unsigned int uiCaps = pHeader->m_uiCaps2;
        if (GetByteOrder_0083d090() != iByteOrder)
            SwapBytes_008478e0(uiCaps);
        bool bCube = (uiCaps >> 9) & 1;
        if (bCube)
            Log_00422eb0(2, "%s is a cubemap", szFile);
        return bCube;
    }
    return false;
}
