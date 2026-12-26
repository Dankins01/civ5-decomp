// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads a whole file into the block for it, which grows when it is too small.
// src: GUESS (confidence: low)
class FileBase_00516820
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    FileBase_00516820(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    virtual void V0();
    int m_ai04[0x8c];
};
// src: GUESS (confidence: low)
class File_00516820 : public FileBase_00516820
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00516820(const char* szName) : FileBase_00516820(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        if (szName)
            Open(szName, 1, 0, 0);
        m_i234 = 0;
    }
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_00516820();
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00482860]
    bool IsOpen() const;
    // src: GUESS (confidence: low) [0x00482880]
    unsigned int GetSize() const;
    // src: GUESS (confidence: low) [0x00464630]
    int Read(void* pvData, unsigned int uiSize);
    int m_i234;
    int m_i238;
    int m_i23c;
};
// src: GUESS (confidence: low) [0x0045a130]
void __cdecl Free_00516820(void* pvBlock);
// src: GUESS (confidence: low) [0x0045a180]
void* __cdecl Allocate_00516820(unsigned int uiSize, unsigned int uiAlignment, int iPool, int iTag);
// The contents of the file that is read now.
// src: GUESS (confidence: low)
class FileContents_00516820
{
public:
    // src: GUESS (confidence: low) [0x00516820]
    bool Load(const char* szFile);
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};
bool FileContents_00516820::Load(const char* szFile)
{
    File_00516820 kFile(szFile);
    if (!kFile.IsOpen())
        return false;
    if (m_bUsed)
        return false;
    m_bUsed = true;
    m_uiSize = kFile.GetSize();
    if (kFile.GetSize() > m_uiCapacity)
    {
        Free_00516820(m_pvData);
        m_uiCapacity = m_uiSize;
        m_pvData = Allocate_00516820(m_uiSize, 4, 0x2b, 0x109);
    }
    kFile.Read(m_pvData, m_uiSize);
    return true;
}
