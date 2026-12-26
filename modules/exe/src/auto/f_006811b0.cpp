// c5d-cflags: -/EHsc -/GL +/GS-
// Sets up what the interface is drawn with, the first time that it is needed: the shaders, the picture that stands for a
// missing one, the buffers, and the styles from their file.
#include <string.h>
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
class Derived_006811b0 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Derived_006811b0() { Close(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];
};
// src: GUESS (confidence: low)
class Memory_006811b0
{
public:
    virtual void* Allocate(unsigned int uiSize);
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_006811b0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_006811b0(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline Derived_006811b0& GetFile() { return (Derived_006811b0&)m_acFile; }
    // src: GUESS (confidence: low)
    __forceinline int GetVal()
    {
        if (GetFile().IsMapped())
            return GetFile().GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Contents_006811b0()
    {
        if (GetFile().IsMapped())
            GetFile().Unmap();
        else if (m_pcData != 0)
        {
            m_pcData -= 4;
            m_kMemory.Free(m_pcData);
        }
        m_pcData = 0;
        GetFile().Derived_006811b0::~Derived_006811b0();
    }
    Memory_006811b0 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    char m_acFile[sizeof(Derived_006811b0)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_006811b0
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Source_006811b0(const void* pData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_006811b0();
    int m_ai00[2];
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai10[5];
    void* m_pPicture;  // src: GUESS (confidence: low)
    int m_ai28[0xc0];
};
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
class Shader_007e4ff0
{
public:
    // src: GUESS (confidence: low) [0x007e4ff0]
    Shader_007e4ff0();
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class Shader_007e3ed0
{
public:
    // src: GUESS (confidence: low) [0x007e3ed0]
    Shader_007e3ed0();
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class Shader_007e5b50
{
public:
    // src: GUESS (confidence: low) [0x007e5b50]
    Shader_007e5b50();
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class Textures_006811b0
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(const Source_006811b0& kSource);
    // src: GUESS (confidence: low) [0x00823180]
    void* CreateBuffers(int iVertices, int iIndices, int iBytes, int iFlags);
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateDynamicVertexBuffer(int iFormat, unsigned int uiCount, int iFlags);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iFormat, unsigned int uiCount, int iFlags, const void* pData);
    // src: GUESS (confidence: low) [0x00824f20]
    unsigned int* LockIndexBuffer(int iBuffer, int iContext);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iContext, unsigned int uiCount);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_006811b0* g_pkTextures_006811b0;
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iHardwareCursor_0067cca0;
// src: GUESS (confidence: low)
class Path_004b8ef0
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b8ef0();
};
// src: GUESS (confidence: low)
class Path_004d6570 : public Path_004b8ef0
{
public:
    Path_004d6570(const Path_004d6570& kOther);
    char m_ac000[0x218];
};
// src: GUESS (confidence: low) [0x004d6570]
Path_004d6570 GetEntryPath_004d6570(const char* szFile);
// src: GUESS (confidence: low)
class Path_004acae0
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
// src: GUESS (confidence: low)
class Path_004f0a30;
// src: GUESS (confidence: low)
class FileWatch_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x00795120]
    void Start(const Path_004f0a30& kPath, unsigned int uiFlags);
    char m_ac00[0x238];
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479a90]
    bool Load(const wchar_t* szFile);
};
struct Result_0082c630;
// src: GUESS (confidence: low)
class Finder_0082c630
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};
// src: GUESS (confidence: low)
class Screen_0067d270
{
public:
    // src: GUESS (confidence: low) [0x0067d270]
    void CreateBuffers();
};
// A picture under its name.
// src: GUESS (confidence: low)
struct Picture_006811b0
{
    char m_acName[0x104];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_iFirstTexture;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    float m_fAge;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_00683da0
{
public:
    // src: GUESS (confidence: low) [0x006811b0]
    void Clear();
    char m_ac0000[0x5e8];
    Shader_007e4ff0* m_pkShader;  // src: GUESS (confidence: low)
    Shader_007e3ed0* m_pkColorShader;  // src: GUESS (confidence: low)
    Shader_007e5b50* m_pkMaskShader;  // src: GUESS (confidence: low)
    char m_ac05f4[0xf4];
    int m_iContext;  // src: GUESS (confidence: low)
    int m_i06ec;
    void* m_pvBuffers;  // src: GUESS (confidence: low)
    void* m_pvFrontBuffers;  // src: GUESS (confidence: low)
    void* m_pvBackBuffers;  // src: GUESS (confidence: low)
    char m_ac06fc[0x1c];
    FileWatch_004f0a30 m_kStylesWatch;  // src: GUESS (confidence: low)
    Picture_006811b0 m_kError;  // src: GUESS (confidence: low)
    char m_ac0a68[0x8d50];
    int m_iVertexBuffer;  // src: GUESS (confidence: low)
    int m_iIndexBuffer;  // src: GUESS (confidence: low)
    int m_ai97c0[2];
    unsigned int m_uiQuads;  // src: GUESS (confidence: low)
    int m_i97cc;
    char m_ac97d0[0xc];     // the styles
    char m_ac97dc[8];       // their root
    char m_ac97e4[0x27];
    bool m_bReady;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_00683da0* g_pkUI_006811b0;
// The program holds these texts more than once.
// src: EXE [0x00971af0]
extern const char g_szStyles_00971af0[];
// src: EXE [0x00971a78]
extern const char g_szFile_00971a78[];
// src: EXE [0x00971a90]
extern const char g_szSecondFile_00971a90[];
// src: EXE [0x00971aa8]
extern const char g_szThirdFile_00971aa8[];

void UIManager_00683da0::Clear()
{
    if (!m_bReady)
    {
        m_pkShader = new (1, g_szFile_00971a78, 0x126, 0x13, 5) Shader_007e4ff0;
        m_pkColorShader = new (1, g_szSecondFile_00971a90, 0x127, 0x13, 5) Shader_007e3ed0;
        m_pkMaskShader = new (1, g_szThirdFile_00971aa8, 0x128, 0x13, 5) Shader_007e5b50;
        Contents_006811b0 kFile("Assets/UI/MissingTexture.dds");
        Source_006811b0 kSource(kFile.m_pcData, kFile.GetVal(), 1);
        if (kSource.m_pPicture != 0)
        {
            strncpy(m_kError.m_acName, "ErrorTexture", 13);
            m_kError.m_iTexture = m_kError.m_iFirstTexture = g_pkTextures_006811b0->CreateTexture(kSource);
            m_kError.m_iWidth = kSource.m_iWidth;
            m_kError.m_iHeight = kSource.m_iHeight;
            m_kError.m_fAge = 0.0f;
        }
        void* pvBuffers;
        if (g_iHardwareCursor_0067cca0 != 0)
        {
            m_pvFrontBuffers = g_pkTextures_006811b0->CreateBuffers(0x1000, 0x400, 0x100000, 0);
            pvBuffers = g_pkTextures_006811b0->CreateBuffers(0x1000, 0x400, 0x100000, 0);
        }
        else
        {
            m_pvFrontBuffers = g_pkTextures_006811b0->CreateBuffers(0x1000, 0x400, 0x100000, 0);
            pvBuffers = m_pvFrontBuffers;
        }
        m_pvBuffers = m_pvBackBuffers = pvBuffers;
        Path_004d6570 kPath = GetEntryPath_004d6570(g_szStyles_00971af0);
        m_kStylesWatch.Start((const Path_004f0a30&)kPath, 0x10);
        if (((XmlDocument_00479720*)m_ac97d0)->Load(((Path_004acae0&)kPath).c_str()))
            ((Finder_0082c630*)m_ac97d0)->FindActive((Result_0082c630*)m_ac97dc);
        ((Screen_0067d270*)this)->CreateBuffers();
        m_uiQuads = 0x20000;
        m_iVertexBuffer = g_pkTextures_006811b0->CreateDynamicVertexBuffer(9, m_uiQuads, 0);
        m_iIndexBuffer = g_pkTextures_006811b0->CreateIndexBuffer(1, m_uiQuads * 6, 0, 0);
        unsigned int* puiIndex = g_pkTextures_006811b0->LockIndexBuffer(m_iIndexBuffer, g_pkUI_006811b0->m_iContext);
        for (unsigned int ui = 0; ui < m_uiQuads; ++ui)
        {
            unsigned int* puiQuad = &puiIndex[ui * 6];
            puiQuad[0] = ui * 4;
            puiQuad[1] = ui * 4 + 1;
            puiQuad[2] = ui * 4 + 2;
            puiQuad[3] = ui * 4;
            puiQuad[4] = ui * 4 + 2;
            puiQuad[5] = ui * 4 + 3;
        }
        g_pkTextures_006811b0->UnlockIndexBuffer(m_iIndexBuffer, g_pkUI_006811b0->m_iContext, m_uiQuads * 6);
        m_bReady = true;
    }
}
