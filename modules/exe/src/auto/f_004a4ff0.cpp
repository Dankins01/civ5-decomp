// c5d-cflags: -/EHsc -/GL
// Puts the kinds of landmarks that one part of the file has into the database, each with its friendly name.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: EXE [0x00943044]
extern const char g_szType_00943044[];
// src: EXE [0x0094304c]
extern const char g_szfriendly_0094304c[];
// src: EXE [0x00943058]
extern const char g_szType_00943058[];
// src: GUESS (confidence: low)
class XmlAttribute_004a4ff0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttribute_004a4ff0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlAttribute_004a4ff0();
    // src: GUESS (confidence: low) [0x0047a460]
    bool GetText(const char** pszText, unsigned int* puiLength);

    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_004a5200* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNode_004a5200* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttribute_004a4ff0* pkAttribute, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a460]
    bool GetText(const char** pszText, unsigned int* puiLength);
    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** pszText, unsigned int* puiLength);

    int m_ai00[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004a4ff0]
bool ReadTypes_004a4ff0(Database::Results& kInsert, const XmlNode_004a5200& kParent, const char* szKind,
                        unsigned int uiKind)
{
    XmlNode_004a5200 kType;
    if (kParent.FirstChild(&kType, g_szType_00943044, 4))
    {
        do
        {
            const char* szFriendly;
            unsigned int uiFriendly;
            XmlAttribute_004a4ff0 kAttribute;
            kType.FirstAttribute(&kAttribute, g_szfriendly_0094304c, 8);
            kAttribute.GetText(&szFriendly, &uiFriendly);
            const char* szType = 0;
            unsigned int uiType = 0;
            kType.GetText(&szType, &uiType);
            kInsert.Bind(1, szType, uiType, false);
            kInsert.Bind(2, szKind, uiKind, false);
            kInsert.Bind(3, szFriendly, uiFriendly, false);
            kInsert.Execute();
            kInsert.Reset();
        } while (kType.NextSibling(&kType, g_szType_00943058, 4));
    }
    return true;
}
