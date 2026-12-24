// c5d-cflags: -/EHsc
// Reads what a save says about one of the DLC packages it was made with; f_00797430.cpp writes it.
#include "FStringA.h"
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low)
class SwappingStream_00479540
{
public:
    // src: GUESS (confidence: low) [0x00479540]
    void Read32(void* pValue);
};
// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pValue);
    // src: GUESS (confidence: low) [0x00479570]
    void Read16(void* pValue);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
    // src: GUESS (confidence: low) [0x00478ea0]
    void ReadString_00478ea0(FStringA* pString);
};

// A DLC package the save was made with.
// src: GUESS (confidence: low) [0x00797430]
struct SaveDlcEntry_0078bd50
{
    // src: GUESS (confidence: medium)
    GUID m_kId;
    // src: GUESS (confidence: low)
    char m_szName[0x200];
    // src: GUESS (confidence: low)
    unsigned int m_uiVersion;
};

// src: GUESS (confidence: medium) [0x00795b20]
Stream_0082bde0& ReadDlcEntry_00795b20(Stream_0082bde0& kStream, SaveDlcEntry_0078bd50& kEntry)
{
    SaveString_007975e0 strName;
    reinterpret_cast<SwappingStream_00479540&>(kStream).Read32(&kEntry.m_kId.Data1);
    kStream.Read16(&kEntry.m_kId.Data2);
    kStream.Read16(&kEntry.m_kId.Data3);
    for (unsigned int i = 0; i < 8; ++i)
        kStream.Read(&kEntry.m_kId.Data4[i]);
    kStream.ReadInt(reinterpret_cast<int*>(&kEntry.m_uiVersion));
    kStream.ReadString_00478ea0(&strName);
    strcpy_s(kEntry.m_szName, strName.m_pszData);
    return kStream;
}
