// c5d-cflags: -/EHsc -/GL +/GS-
// Writes the name the sound system wants for a sound that is in memory: its address, and for a .wav also what kind of
// sound it is.

#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
};
// Room for the characters of a string (as in f_00888020.cpp).
// src: GUESS (confidence: low)
template <int N>
class FStringFixedBufferA
{
public:
    // src: GUESS (confidence: medium) [0x00888020]
    FStringFixedBufferA(SaveString_007975e0& kString);

    int m_iCapacity;   // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sField08;  // src: GUESS (confidence: low)
    short m_sNoFree;   // src: GUESS (confidence: low)
    char m_aBuffer[N]; // src: GUESS (confidence: low)
};
template <> FStringFixedBufferA<6>::FStringFixedBufferA(SaveString_007975e0& kString);
// src: GUESS (confidence: low)
class Stream_00888080
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual int GetSize();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual int GetKind();

    int m_i04;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sound_00888080
{
    int m_ai00[2];          // src: GUESS (confidence: low)
    Stream_00888080 m_kStream;  // +0x08, src: GUESS (confidence: low)
    int m_iAddress;         // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00888080]
void __stdcall MakeName_00888080(SaveString_007975e0& strName, Sound_00888080* pSound, const char* szExtension)
{
    SaveString_007975e0 strExtension;
    FStringFixedBufferA<6> kBuffer(strExtension);
    strExtension.Assign(szExtension ? strlen(szExtension) : 0, szExtension, 0);
    if (_stricmp(strExtension.m_pszData, ".wav") != 0)
    {
        Stream_00888080& kStream = pSound->m_kStream;
        int iAddress = pSound->m_iAddress;
        strName.Format("\\\\\\\\%d,%d,%d%s", iAddress, kStream.GetSize(), kStream.GetKind(), strExtension.m_pszData);
    }
    else
    {
        strName.Format("\\\\\\\\%d", pSound->m_iAddress);
    }
}
