// c5d-cflags: -/GL +/GS-
// The CRC-32 of a file given by a wide-character name: from its memory if the file system has it there, otherwise read in blocks of 4 KB. 0 if the file
// can't be opened.

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;
    // src: GUESS (confidence: low)
    __forceinline unsigned int UpdateInline(const unsigned char* data, unsigned int length, unsigned int crc) const
    {
        const unsigned char* p = data;
        while (length)
        {
            crc = m_table[(*p ^ crc) & 0xff] ^ (crc >> 8);
            --length;
            ++p;
        }
        return crc;
    }

    // src: GUESS (confidence: low)
    unsigned int m_table[256];
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
class File_0047e160
{
public:
    virtual ~File_0047e160();                                                // src: GUESS (confidence: low)
    virtual int OpenWide(const wchar_t* szFile, int iMode, int iA, int iB);  // 0 if it worked, src: GUESS (confidence: low)
    virtual void V02();
    virtual void Close();                                                    // src: GUESS (confidence: low)
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual const unsigned char* GetData();                                  // src: GUESS (confidence: low)
    virtual unsigned int GetSize();                                          // src: GUESS (confidence: low)
    virtual void V09();
    virtual void V10();
    virtual bool IsInMemory();                                               // src: GUESS (confidence: low)
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual bool IsAtEnd();                                                  // src: GUESS (confidence: low)
    virtual unsigned int Read(void* pBuffer, unsigned int uiSize);           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IFileSystem_00479980
{
public:
    virtual void V00();
    virtual File_0047e160* CreateFile_0047e160(int iA, int iB, int iC, int iD);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00486930]
IFileSystem_00479980* GetFileSystem_00486930();

// src: GUESS (confidence: low) [0x0047e160]
unsigned int __stdcall GetFileCrc_0047e160(const wchar_t* szFile)
{
    File_0047e160* pkFile = GetFileSystem_00486930()->CreateFile_0047e160(0, 1, 0, 0);
    if (pkFile->OpenWide(szFile, 1, 0, 0) != 0)
    {
        delete pkFile;
        return 0;
    }
    unsigned int uiCrc = 0xffffffff;
    if (pkFile->IsInMemory())
    {
        uiCrc = g_kCrc32_00b48858.Update(pkFile->GetData(), pkFile->GetSize(), uiCrc);
    }
    else
    {
        while (!pkFile->IsAtEnd())
        {
            unsigned char aucBuffer[0x1000];
            unsigned int uiRead = pkFile->Read(aucBuffer, sizeof(aucBuffer));
            uiCrc = g_kCrc32_00b48858.UpdateInline(aucBuffer, uiRead, uiCrc);
        }
    }
    pkFile->Close();
    uiCrc = ~uiCrc;
    delete pkFile;
    return uiCrc;
}
