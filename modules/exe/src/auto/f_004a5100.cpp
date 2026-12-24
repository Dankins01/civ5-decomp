// c5d-cflags: -/EHsc -/GL
// Puts the kinds of landmarks of a file into the database: those of improvements, of resources and of layouts.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: EXE [0x0094319c]
extern const char g_szImprovementTypes_0094319c[];
// src: EXE [0x00943204]
extern const char g_szLandmarkTypes_00943204[];
// src: EXE [0x00943214]
extern const char g_szImprovement_00943214[];
// src: EXE [0x00943220]
extern const char g_szLandmarkTypes_00943220[];
// src: EXE [0x00943230]
extern const char g_szResourceTypes_00943230[];
// src: EXE [0x00943240]
extern const char g_szResource_00943240[];
// src: EXE [0x0094324c]
extern const char g_szLandmarkTypes_0094324c[];
// src: EXE [0x0094325c]
extern const char g_szLayoutHandlerTypes_0094325c[];
// src: EXE [0x00943270]
extern const char g_szLayoutHandler_00943270[];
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
    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** pszText, unsigned int* puiLength);

    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlCursor_004a5200 : public XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlCursor_004a5200();
};
class XmlDocument_004fed30;
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_004a5200* pkNode, const XmlDocument_004fed30* pkDocument, const char* szName,
                          const char* szParent);
// src: GUESS (confidence: low) [0x004a4ff0]
bool ReadTypes_004a4ff0(Database::Results& kInsert, const XmlNode_004a5200& kParent, const char* szKind,
                        unsigned int uiKind);

// src: GUESS (confidence: low) [0x004a5100]
bool ReadLandmarkTypes_004a5100(Database::Connection* pConnection, XmlDocument_004fed30& kDocument)
{
    Database::Results kInsert(0);
    if (!pConnection->Execute(kInsert, "INSERT INTO ArtDefine_LandmarkTypes(Type, LandmarkType, FriendlyName) VALUES(?,?,?)", -1))
        return false;
    XmlCursor_004a5200 kNode;
    if (FindElement_00626710(&kNode, &kDocument, g_szImprovementTypes_0094319c, g_szLandmarkTypes_00943204))
        ReadTypes_004a4ff0(kInsert, kNode, g_szImprovement_00943214, 11);
    if (FindElement_00626710(&kNode, &kDocument, g_szResourceTypes_00943230, g_szLandmarkTypes_00943220))
        ReadTypes_004a4ff0(kInsert, kNode, g_szResource_00943240, 8);
    if (FindElement_00626710(&kNode, &kDocument, g_szLayoutHandlerTypes_0094325c, g_szLandmarkTypes_0094324c))
        ReadTypes_004a4ff0(kInsert, kNode, g_szLayoutHandler_00943270, 13);
    return true;
}
