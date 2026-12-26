// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Loads a texture again from a file in place of one that is there already.
#include "FStringW.h"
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
class Derived_00829030 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Derived_00829030() { Close(); }
    // The same as the destructor, compiled on its own.
    // src: GUESS (confidence: low) [0x0045a1c0]
    void Destroy();
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];
};
// src: GUESS (confidence: low)
class Memory_00829030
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
    __forceinline Derived_00829030& GetFile() { return (Derived_00829030&)m_acFile; }
    // src: GUESS (confidence: low)
    __forceinline int GetVal()
    {
        if (GetFile().IsMapped())
            return GetFile().GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    // src: GUESS (confidence: low)
    __forceinline void FinishInPlace()
    {
        if (GetFile().IsMapped())
            GetFile().Unmap();
        else if (m_pcData != 0)
        {
            m_pcData -= 4;
            m_kMemory.Free(m_pcData);
        }
        m_pcData = 0;
    }
    Memory_00829030 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    char m_acFile[sizeof(Derived_00829030)];  // src: GUESS (confidence: low)
};
// Closes the file at the end of a function; at the early ends that is done with calls.
// src: GUESS (confidence: low)
struct ContentsGuard_00829030
{
    // src: GUESS (confidence: low)
    __forceinline explicit ContentsGuard_00829030(Contents_0058c340& kFile) : m_kFile(kFile), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~ContentsGuard_00829030()
    {
        if (m_bInPlace)
        {
            m_kFile.FinishInPlace();
            m_kFile.GetFile().Derived_00829030::~Derived_00829030();
        }
        else
        {
            m_kFile.Finish();
            m_kFile.GetFile().Destroy();
        }
    }
    Contents_0058c340& m_kFile;  // src: GUESS (confidence: low)
    bool m_bInPlace;  // src: GUESS (confidence: low)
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
// Only the slot this file calls is named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct IUnknown_00829030
{
    virtual long __stdcall QueryInterface(const void* pKind, void** ppObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
template <class T> __forceinline void SafeRelease_00829030(T*& pkObject)
{
    if (pkObject)
        pkObject->Release();
    pkObject = 0;
}
// src: GUESS (confidence: low)
struct Views_00829030
{
    IUnknown_00829030* m_pView;  // src: GUESS (confidence: low)
    IUnknown_00829030* m_pSrgbView;  // src: GUESS (confidence: low)
    IUnknown_00829030* m_pThirdView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x03fdd208]
extern Views_00829030 g_akViews_00829030[];
// src: GUESS (confidence: low)
struct Texture_00829030
{
    char m_ac000[0x2b8];
    IUnknown_00829030* m_pResource;  // src: GUESS (confidence: low)
    IUnknown_00829030* m_apTargets[54];  // src: GUESS (confidence: low)
    int m_i394;
};
// src: GUESS (confidence: low) [0x04001a40]
extern Texture_00829030 g_akTextures_00829030[];
// src: GUESS (confidence: low)
class Textures_00829030
{
public:
    // src: GUESS (confidence: low) [0x00829030]
    void Reload(const char* szFile, int iTexture);
    // src: GUESS (confidence: low) [0x00821e20]
    int Create(int iTexture, const Source_008e6c20& kSource);
};

void Textures_00829030::Reload(const char* szFile, int iTexture)
{
    Contents_0058c340 kFile(szFile);
    ContentsGuard_00829030 kGuard(kFile);
    Source_008e6c20 kSource(kFile.m_pcData, kFile.GetVal(), 1);
    if (!kSource.m_pPicture)
        return;
    SafeRelease_00829030(g_akViews_00829030[iTexture].m_pView);
    SafeRelease_00829030(g_akViews_00829030[iTexture].m_pSrgbView);
    SafeRelease_00829030(g_akViews_00829030[iTexture].m_pThirdView);
    SafeRelease_00829030(g_akTextures_00829030[iTexture].m_pResource);
    for (int i = 0; i < 54; ++i)
        SafeRelease_00829030(g_akTextures_00829030[iTexture].m_apTargets[i]);
    Create(iTexture, kSource);
    kGuard.m_bInPlace = true;
}
