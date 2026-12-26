// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2
// Reads the picture that shows where a marsh is, and asks to be told when the map is drawn.
#include <stdlib.h>
#include <windows.h>
#include "FStringW.h"
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0064eef0();
// src: GUESS (confidence: low)
struct Header_0064eef0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0064eef0
{
    // src: GUESS (confidence: low)
    __forceinline String_0064eef0() { m_pszData = (char*)((Header_0064eef0*)GetInitData_0064eef0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_0064eef0()
    {
        Header_0064eef0* pkHeader = (Header_0064eef0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0064eef0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0064eef0*)GetInitData_0064eef0() + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_0064eef0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_0064eef0(String_0064eef0& kString);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_00936280() {}
    virtual void V04();
    virtual void V08();
    virtual void Unmap();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual int GetMappedSize();
    virtual void V24();
    virtual bool IsMapped();
};
// src: GUESS (confidence: low)
class File_0046cc20 : public Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~File_0046cc20() { CloseHandles(); }
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    int m_ai04[3];
    FStringW m_kName;  // src: GUESS (confidence: low)
    int m_ai14[0x88];
};
// A file that is read.
// src: GUESS (confidence: low)
class Derived_0064eef0 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Derived_0064eef0() { Close(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];
};
// src: GUESS (confidence: low)
class Memory_0064eef0
{
public:
    virtual void* Allocate(unsigned int uiSize);
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0058c340
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0058c340(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0058c340() { Finish(); }
    // src: GUESS (confidence: low)
    __forceinline int GetVal()
    {
        if (m_kFile.IsMapped())
            return m_kFile.GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    Memory_0064eef0 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    Derived_0064eef0 m_kFile;  // src: GUESS (confidence: low)
};
// A picture out of the contents of a file.
// src: GUESS (confidence: low)
class Source_008e6c20
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Source_008e6c20(const void* pData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_008e6c20();
    int m_iFormat;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;    // +0x008, src: GUESS (confidence: low)
    unsigned int m_uiHeight;   // +0x00c, src: GUESS (confidence: low)
    int m_ai010[5];
    void* m_pPicture;          // +0x024, src: GUESS (confidence: low)
    int m_ai028[2];
    int m_iRows;               // +0x030, src: GUESS (confidence: low)
    int m_iColumns;            // +0x034, src: GUESS (confidence: low)
    int m_i038;
    int m_iPitch;              // +0x03c, src: GUESS (confidence: low)
    int m_iSlicePitch;         // +0x040, src: GUESS (confidence: low)
    unsigned char* m_pucData;  // +0x044, src: GUESS (confidence: low)
    int m_ai048[0xb7];
    unsigned int m_uiLevels;   // +0x324, src: GUESS (confidence: low)
};
// The program holds two copies of these.
// src: EXE [0x0096bcec]
extern const char g_szMarshError_0096bcec[];
// src: EXE [0x0096bd14]
extern const char g_szMarshError_0096bd14[];
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0064eef0(String_0064eef0& kText, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Stamp_0064eef0
{
    char m_ac0000[0x4008];
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: GUESS (confidence: low)
class Stamps_0064eef0
{
public:
    // src: SDK [0x0064e500]
    void SetSize(unsigned int uiSize);
    // src: SDK
    __forceinline void SetCount(unsigned int uiSize)
    {
        SetSize(uiSize);
        if (uiSize >= m_uiCurrMaxSize)
            uiSize = m_uiCurrMaxSize;
        m_uiCurrSize = uiSize;
    }
    // src: SDK
    __forceinline Stamp_0064eef0& GetLast() { return m_pData[m_uiCurrSize - 1]; }
    Stamp_0064eef0* m_pData;             // +0x00, src: SDK
    unsigned int m_uiCurrSize;     // +0x04, src: SDK
    unsigned int m_uiCurrMaxSize;  // +0x08, src: SDK
};
// src: GUESS (confidence: low)
class Poster_0064ee70
{
public:
    // src: GUESS (confidence: low) [0x0064ec00]
    void OnEvent_0064ec00(int iArg);
    // src: GUESS (confidence: low) [0x0064ecf0]
    void OnEvent_0064ecf0(int iArg);
    // src: GUESS (confidence: low) [0x0064eef0]
    void Load();
private:
    int m_ai00[3];
    int m_iCount;  // src: GUESS (confidence: low)
    int m_i10;
    Stamps_0064eef0 m_kStamps;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetDelegate_0064ee70
{
    int m_iUnused;  // src: GUESS (confidence: low)
    Poster_0064ee70* m_pTarget;  // src: GUESS (confidence: low)
    void (Poster_0064ee70::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005d1b80]
void PostNetSession_005d1b80(int pkDelegate);
// src: GUESS (confidence: low) [0x005d1be0]
void PostNetSession_005d1be0(int pkDelegate);

void Poster_0064ee70::Load()
{
    String_0064eef0 kPath;
    Buffer_0064eef0 kBuffer(kPath);
    Format_0064eef0(kPath, "marsh_stamp.dds");
    Contents_0058c340 kFile(kPath.m_pszData);
    Source_008e6c20 kSource(kFile.m_pcData, kFile.GetVal(), 0x15);
    if (kSource.m_uiLevels <= 0)
    {
        MessageBoxA(0, "Marsh stamp texture missing", g_szMarshError_0096bcec, 0);
        exit(0);
    }
    if (kSource.m_iFormat != 0x10f)
    {
        MessageBoxA(0, "Incorrect marsh stamp texture format (L8 required)", g_szMarshError_0096bd14, 0);
        exit(0);
    }
    m_kStamps.SetCount(m_kStamps.m_uiCurrSize + 1);
    char* pcStamp = m_kStamps.GetLast().m_ac0000;
    const int iColumns = kSource.m_iColumns;
    const int iRows = kSource.m_iRows;
    for (int iRow = 0; iRow < iRows; ++iRow)
        for (int i = 0; i < iColumns; ++i)
            *++pcStamp = kSource.m_pucData[iRow * kSource.m_iPitch + i];
    m_iCount = 0;
    NetDelegate_0064ee70 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0064ee70::OnEvent_0064ec00;
    kDelegate.m_pTarget = this;
    PostNetSession_005d1b80((int)&kDelegate);
    kDelegate.m_pfnMethod = &Poster_0064ee70::OnEvent_0064ecf0;
    kDelegate.m_pTarget = this;
    PostNetSession_005d1be0((int)&kDelegate);
}
