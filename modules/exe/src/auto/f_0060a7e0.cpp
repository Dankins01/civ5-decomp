// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a picture of 128 by 128 pixels into a map of kinds, upside down: how dark a pixel is tells its kind.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_0060a7e0();
// src: GUESS (confidence: low)
class PathText_0060a7e0
{
public:
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline ~PathText_0060a7e0()
    {
        Header* pkBlock = (Header*)m_szText - 1;
        if (pkBlock != 0 && pkBlock != GetInitData_0060a7e0() && pkBlock->m_sNoFree == 0)
            FStringFree(pkBlock);
        m_szText = (wchar_t*)((char*)GetInitData_0060a7e0() + 0x0c);
    }
    wchar_t* m_szText;
};
// src: GUESS (confidence: low)
class Stream_0060a7e0
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_0060a7e0() {}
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
    virtual unsigned int GetMappedSize();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual bool IsMapped();
};
// src: GUESS (confidence: low)
class FileBase_0060a7e0 : public Stream_0060a7e0
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~FileBase_0060a7e0() { CloseHandles(); }
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    int m_ai04[3];
    PathText_0060a7e0 m_kName;
    int m_ai14[0x88];
};
// src: GUESS (confidence: low)
class File_0060a7e0 : public FileBase_0060a7e0
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~File_0060a7e0() { Close(); }
    // The same as the destructor, compiled on its own.
    // src: GUESS (confidence: low) [0x0045a1c0]
    void Destroy();
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];
};
// src: GUESS (confidence: low)
class Memory_0060a7e0
{
public:
    // src: GUESS (confidence: low)
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];
};
// c5d-review: align(16) stands for the 16-byte alignment that the function gives its whole frame for this object.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0060a7e0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0060a7e0(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline File_0060a7e0& GetFile() { return (File_0060a7e0&)m_acFile; }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    // src: GUESS (confidence: low)
    __forceinline void FinishInPlace()
    {
        if (GetFile().IsMapped())
            GetFile().Unmap();
        else if (m_pcData)
        {
            m_pcData -= 4;
            m_kMemory.Free(m_pcData);
        }
        m_pcData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize()
    {
        if (GetFile().IsMapped())
            return GetFile().GetMappedSize();
        return m_pcData ? ((unsigned int*)m_pcData)[-1] : 0;
    }
    Memory_0060a7e0 m_kMemory;
    char* m_pcData;
    char m_acFile[sizeof(File_0060a7e0)];
};
// Closes the file at the end of the function; at the early end that is done with calls.
// src: GUESS (confidence: low)
struct ContentsGuard_0060a7e0
{
    // src: GUESS (confidence: low)
    __forceinline explicit ContentsGuard_0060a7e0(Contents_0060a7e0& kFile) : m_kFile(kFile), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~ContentsGuard_0060a7e0()
    {
        if (m_bInPlace)
        {
            m_kFile.FinishInPlace();
            m_kFile.GetFile().File_0060a7e0::~File_0060a7e0();
        }
        else
        {
            m_kFile.Finish();
            m_kFile.GetFile().Destroy();
        }
    }
    Contents_0060a7e0& m_kFile;
    bool m_bInPlace;
};
// src: GUESS (confidence: low)
class Picture_0060a7e0
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_0060a7e0(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_0060a7e0();
    int m_ai000[15];
    int m_iPitch;
    int m_i040;
    unsigned char* m_pucPixels;
    int m_ai048[0xb8];
};
// src: GUESS (confidence: low) [0x009678bc]
extern const unsigned char g_aucLimits_0060a7e0[4];
// A place in the picture, counted from its first row.
// src: GUESS (confidence: low)
struct Place_0060a7e0
{
    int x;
    int y;
};
// src: GUESS (confidence: low)
struct Map_0060a7e0
{
    unsigned char m_aucKinds[128 * 128];
    int m_iWidth;
};
// src: GUESS (confidence: low)
class Reader_0060a7e0
{
public:
    // src: GUESS (confidence: low) [0x0060a7e0]
    bool Read(const char* szFile, Map_0060a7e0* pkMap);
};
// src: GUESS (confidence: low) [0x0060a7e0]
bool Reader_0060a7e0::Read(const char* szFile, Map_0060a7e0* pkMap)
{
    Contents_0060a7e0 kContents(szFile);
    ContentsGuard_0060a7e0 kGuard(kContents);
    if (kContents.m_pcData == 0)
        return false;
    kGuard.m_bInPlace = true;
    unsigned int uiSize = kContents.GetSize();
    Picture_0060a7e0 kPicture(kContents.m_pcData, uiSize, 0x15);
    Place_0060a7e0 kPlace;
    kPlace.y = 0;
    for (int iRow = 127; iRow > -1; ++kPlace.y, --iRow)
    {
        const unsigned char* pucPixel = kPicture.m_pucPixels + kPicture.m_iPitch * kPlace.y;
        for (kPlace.x = 0; kPlace.x < 128; ++kPlace.x)
        {
            unsigned char ucLight = *pucPixel + 1;
            unsigned char ucKind = 4;
            for (unsigned int i = 0; i < 4; ++i)
            {
                if (ucLight > g_aucLimits_0060a7e0[i])
                    ucKind = (unsigned char)i;
            }
            pkMap->m_aucKinds[pkMap->m_iWidth * iRow + kPlace.x] = ucKind;
            pucPixel += 4;
        }
    }
    return true;
}
