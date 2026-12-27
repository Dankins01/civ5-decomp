// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: align(16) on the file's contents: the function aligns its whole frame to 16 bytes.
// A texture resource: takes a texture that is already there by its name, or reads the file.
#include "FStringW.h"
// src: GUESS (confidence: low)
class Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_00936280() {}
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void Unmap();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual int GetMappedSize();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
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
class Derived_0045a1c0 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    virtual ~Derived_0045a1c0();
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];
};
// src: GUESS (confidence: low)
class Memory_00847ce0
{
public:
    // src: GUESS (confidence: low)
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_00847ce0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_00847ce0(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_00847ce0() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d780]
    int GetVal();
    // src: GUESS (confidence: low)
    __forceinline int GetValInPlace()
    {
        if (m_kFile.IsMapped())
            return m_kFile.GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    Memory_00847ce0 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    Derived_0045a1c0 m_kFile;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    // src: GUESS (confidence: low)
    virtual void* Delete(int iHow);
    int m_iCount;
};
// src: GUESS (confidence: low)
class Texture_00847ce0 : public RefCounted_00843500
{
public:
    // src: GUESS (confidence: low) [0x008694d0]
    void Use(int iSlot);
};
// src: GUESS (confidence: low)
class TextureRef_00847ce0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void operator=(Texture_00847ce0* pkObject)
    {
        if (m_pkObject != pkObject)
        {
            if (pkObject)
                ++pkObject->m_iCount;
            RefCounted_00843500* pkOld = m_pkObject;
            if (pkOld)
            {
                --pkOld->m_iCount;
                if (pkOld->m_iCount <= 0)
                    pkOld->Delete(1);
            }
            m_pkObject = pkObject;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline Texture_00847ce0* operator->() const { return m_pkObject; }
    Texture_00847ce0* m_pkObject;
};
// src: GUESS (confidence: low)
class Textures_00847ce0
{
public:
    // src: GUESS (confidence: low) [0x00868f90]
    Texture_00847ce0* Get(const char* szName);
};
// src: GUESS (confidence: low) [0x05de5e40]
extern Textures_00847ce0 g_kTextures_00847ce0;
// src: GUESS (confidence: low)
class Resource_00847ce0
{
public:
    // src: GUESS (confidence: low) [0x00859cc0]
    bool SetPtr(void* pFile, void* pFirst, void* pSecond);
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V2c();
    // src: GUESS (confidence: low)
    virtual bool LoadData(const void* pData, int iSize, const char* szFile, unsigned int uiFlags, void* pSecond);
    int m_ai04[5];
};
// src: GUESS (confidence: low)
class TextureResource_00847ce0 : public Resource_00847ce0
{
public:
    // src: GUESS (confidence: low) [0x00847ce0]
    bool Load(const char* szFile, unsigned int uiFlags, void* pSecond);
    bool m_b18;
    TextureRef_00847ce0 m_kTexture;
};
// src: GUESS (confidence: low)
bool TextureResource_00847ce0::Load(const char* szFile, unsigned int uiFlags, void* pSecond)
{
    SetPtr((void*)szFile, (void*)uiFlags, pSecond);
    if (uiFlags & 0x20000)
        m_b18 = false;
    Texture_00847ce0* pkTexture = g_kTextures_00847ce0.Get(szFile);
    if (pkTexture)
    {
        if (uiFlags & 1)
            pkTexture->Use((int)szFile);
        m_kTexture = pkTexture;
        return true;
    }
    Contents_00847ce0 kFile(szFile);
    return LoadData(kFile.m_pcData, kFile.GetValInPlace(), szFile, uiFlags, pSecond);
}
