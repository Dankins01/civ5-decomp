// c5d-cflags: -/EHsc -/GL
// Constructor of a log that writes to a file: opens the file if there is a name for it.

class Writer_00794060;
// src: GUESS (confidence: low)
class File_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    File_0046cc20(const wchar_t* szFile, int iFlags, int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~File_0046cc20();
    char m_ac004[0x230];
};
// src: GUESS (confidence: low)
class File_00936280 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00936280() : File_0046cc20(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low) [0x0045a1c0]
    virtual ~File_00936280();

    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};
class Log_00464d50;
// src: GUESS (confidence: low) [0x004624f0]
int* Allocate_00464d50(int iFile, int iFlags, int iLog, Log_00464d50* pLog);
// src: GUESS (confidence: low)
class Writer_00794060
{
public:
    // src: GUESS (confidence: low) [0x00794060]
    Writer_00794060(const wchar_t* szFile);
    // src: GUESS (confidence: low) [0x0046cb40]
    virtual void Write();
    // src: GUESS (confidence: low) [0x0045d820]
    void Flush();

    char m_ac00004[0x1000c];
    char* m_pcEnd;         // +0x10010, src: GUESS (confidence: low)
    File_00936280 m_kFile;  // +0x10014, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004624f0]
char* Open_00794060(const wchar_t* szFile, int iFlags, Writer_00794060* pLog);
Writer_00794060::Writer_00794060(const wchar_t* szFile)
{
    m_pcEnd = 0;
    if (szFile && *szFile)
    {
        Flush();
        m_pcEnd = Open_00794060(szFile, 0, this);
        if (m_pcEnd)
            m_pcEnd += 4;
    }
}
