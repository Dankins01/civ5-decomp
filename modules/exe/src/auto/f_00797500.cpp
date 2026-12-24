// c5d-cflags: -/EHsc -/GL
// Reads a mod that a save was made with: its id, version and name.

#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_00797500
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sLocked;   // src: GUESS (confidence: low)
    short m_sNoFree;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header_00797500* pBlock = (Header_00797500*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();

    char* m_pszData;  // src: GUESS (confidence: low)
};
class FStringA;
// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x00478ea0]
    void ReadString_00478ea0(FStringA* pkValue);
};
// src: GUESS (confidence: low)
class Stream_004795d0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void Read32(void* pValue);
};
// src: GUESS (confidence: low)
struct E_00798780
{
    char m_szId[0x40];     // src: GUESS (confidence: low)
    char m_szName[0x200];  // src: GUESS (confidence: low)
    int m_iVersion;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00797500]
Stream_0082bde0& ReadModEntry_00797500(Stream_0082bde0& kStream, E_00798780& kEntry)
{
    SaveString_007975e0 strId;
    SaveString_007975e0 strName;
    kStream.ReadString_00478ea0((FStringA*)&strId);
    ((Stream_004795d0&)kStream).Read32(&kEntry.m_iVersion);
    kStream.ReadString_00478ea0((FStringA*)&strName);
    strcpy_s(kEntry.m_szId, sizeof(kEntry.m_szId), strId.m_pszData);
    strcpy_s(kEntry.m_szName, sizeof(kEntry.m_szName), strName.m_pszData);
    return kStream;
}
