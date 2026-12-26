// c5d-cflags: -/EHsc +/GS-
// Reads an XML document from a piece of memory.
#include <malloc.h>
#include <string.h>
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iFlags, const char* pszFile, int iLine, int iPool, int iSubID);
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x00479bf0]
    bool Parse(char* szText);

    // src: GUESS (confidence: low)
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class XmlFileResource_00848900
{
public:
    // src: GUESS (confidence: low) [0x00848900]
    virtual bool Load(const char* pcData, unsigned int uiSize, int iUnused);

    // src: GUESS (confidence: low)
    char m_ac04[0x14];
    // src: GUESS (confidence: low)
    XmlDocument_00479720* m_pkDocument;
};

// src: GUESS (confidence: low) [0x00848900]
bool XmlFileResource_00848900::Load(const char* pcData, unsigned int uiSize, int)
{
    if (pcData && uiSize)
    {
        char* szText = (char*)_alloca(uiSize + 1);
        strncpy(szText, pcData, uiSize);
        szText[uiSize] = 0;
        m_pkDocument = new (1, "..\\FXMLFileResource.cpp", 0x4c, 7, 0) XmlDocument_00479720;
        m_pkDocument->Parse(szText);
    }
    return false;
}
