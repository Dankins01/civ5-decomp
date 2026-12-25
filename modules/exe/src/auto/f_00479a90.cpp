// c5d-cflags: -/EHsc +/GS-
// Reads and parses an XML file whose path is given in wide characters (see f_00479720.cpp for the other one).
#include "FMemory.h"

// An open file of the engine's file system.
// src: GUESS (confidence: low)
class IFile_00479980
{
public:
    // src: GUESS (confidence: low)
    virtual ~IFile_00479980();
    // The same for a path in wide characters.
    // src: GUESS (confidence: low)
    virtual int OpenWide(const wchar_t* pszPath, int iMode, int iArg3, int iArg4);
    // Opens the path; zero on success.
    // src: GUESS (confidence: low)
    virtual int Open(const char* pszPath, int iMode, int iArg3, int iArg4);
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    // Reads up to uiSize bytes; the count read.
    // src: GUESS (confidence: low)
    virtual unsigned int Read(void* pBuffer, unsigned int uiSize);
};

// src: GUESS (confidence: low)
class IFileSystem_00479980
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual IFile_00479980* CreateFile(int iArg1, int iArg2, int iArg3, int iArg4);
};

// src: GUESS (confidence: low) [0x00486930]
IFileSystem_00479980* GetFileSystem_00486930();

// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x0047a5b0]
    virtual bool Slot1(const char** ppData, int* piSize);
    // src: GUESS (confidence: low) [0x0047aa00]
    virtual void Slot2();
    // src: GUESS (confidence: low) [0x0047a4d0]
    virtual void Slot3();
    // src: GUESS (confidence: low) [0x0047e260]
    virtual void Slot4();
    // src: GUESS (confidence: low) [0x0047e490]
    virtual void Slot5();

    // Drops the parsed tree and the text it came from.
    // src: GUESS (confidence: low) [0x00479920]
    void Close();
    // Reads and parses the file at pszPath.
    // src: GUESS (confidence: low) [0x00479a90]
    bool Load(const wchar_t* pszPath);
    // Parses pszText in place.
    // src: GUESS (confidence: low) [0x00479bf0]
    bool Parse(char* pszText);

    // src: GUESS (confidence: low)
    char* m_pszText;
    // src: GUESS (confidence: low)
    void* m_pData;
};

bool XmlDocument_00479720::Load(const wchar_t* pszPath)
{
    Close();
    IFile_00479980* pFile = GetFileSystem_00486930()->CreateFile(0, 1, 0, 0);
    if (pFile->OpenWide(pszPath, 1, 0, 0) != 0)
    {
        delete pFile;
        return false;
    }
    unsigned int uiSize = pFile->GetSize();
    size_t uiAlloc = uiSize + 1;
    if (uiAlloc == 0)
        uiAlloc = 1;
    m_pszText = (char*)FMalloc(uiAlloc);
    if (m_pszText)
    {
        unsigned int uiRead = 0;
        do
            uiRead += pFile->Read(m_pszText + uiRead, uiSize - uiRead);
        while (uiRead < uiSize);
        m_pszText[uiSize] = 0;
        if (m_pszText)
        {
            bool bParsed = Parse(m_pszText);
            delete pFile;
            return bParsed;
        }
    }
    delete pFile;
    return false;
}
