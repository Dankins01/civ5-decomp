// c5d-cflags: -/EHsc -/GL
// Writes a picture to a file in the Targa format: first into a stream in memory, and from there to the file.

// src: GUESS (confidence: low)
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPoolType, int iPoolTag);
// "..\\core\\FTextureData.cpp"
// src: EXE [0x009c8610]
extern const char g_szFile_00832210[];

// src: GUESS (confidence: low)
class Stream_00832210
{
public:
    // src: GUESS (confidence: low) [0x0047e370]
    Stream_00832210(bool bGrows);
    // src: GUESS (confidence: low)
    virtual ~Stream_00832210();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual int GetSize();
    // src: GUESS (confidence: low) [0x0048ed20]
    void* GetData() const;

    int m_ai04[11];
};

// src: GUESS (confidence: low)
class FileBase_00832210
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    FileBase_00832210(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low) [0x0046d380]
    int Write(const void* pData, int iSize);

    int m_ai04[0x8c];
};
// src: GUESS (confidence: low)
class File_00832210 : public FileBase_00832210
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00832210(const char* szName) : FileBase_00832210(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        if (szName)
            Open(szName, 2, 0, 0);
        m_i234 = 0;
    }
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_00832210();
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00482860]
    bool IsOpen() const;

    int m_i234;
    int m_i238;
    int m_i23c;
};

// src: GUESS (confidence: low)
class Picture_00832210
{
public:
    // src: GUESS (confidence: low) [0x00832210]
    int Save(const char* szFile);
    // src: GUESS (confidence: low) [0x00830450]
    int Write(Stream_00832210* pStream);
};

int Picture_00832210::Save(const char* szFile)
{
    Stream_00832210* pStream = new (1, g_szFile_00832210, 0xa7e, 10, 0) Stream_00832210(true);
    if (!Write(pStream))
    {
        delete pStream;
        return 0;
    }
    File_00832210 kFile(szFile);
    if (!kFile.IsOpen())
        return 0;
    kFile.Write(pStream->GetData(), pStream->GetSize());
    delete pStream;
    return 1;
}
