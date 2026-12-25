// c5d-cflags: -/EHsc -/GL
// Reads the pictures that one kind of thing has on the strategic view and puts them into the database.
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: EXE [0x009432d8]
extern const char g_szArtInfo_009432d8[];
// src: EXE [0x009432e0]
extern const char g_szType_009432e0[];
// src: EXE [0x009432e8]
extern const char g_szAsset_009432e8[];
// src: EXE [0x009432f0]
extern const char g_szArtInfo_009432f0[];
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
// src: GUESS (confidence: low)
class XmlDocument_004fed30
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_004fed30();
    // src: GUESS (confidence: low) [0x00479830]
    XmlDocument_004fed30(const XmlDocument_004fed30& kOther);
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlDocument_004fed30();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindRoot(XmlNode_004a5200* pkRoot) const;

    void* m_ap[3];  // src: GUESS (confidence: low)
};
__forceinline bool ReadText(const XmlNode_004a5200& kNode, const char* szName, unsigned int uiName,
                            const char** pszText, unsigned int* puiLength)
{
    XmlNode_004a5200 kChild;
    if (kNode.FirstChild(&kChild, szName, uiName))
        return kChild.GetAscii(pszText, puiLength);
    return false;
}
// src: GUESS (confidence: low) [0x004a5200]
bool LoadStrategicViewArt_004a5200(Database::Connection* pConnection, const char* szFile, const char* szTileType)
{
    const unsigned int uiTileType = strlen(szTileType);
    XmlDocument_004fed30 kDocument;
    if (kDocument.Load(szFile))
    {
        Database::Results kInsert(0);
        if (pConnection->Execute(kInsert, "INSERT INTO ArtDefine_StrategicView(StrategicViewType, TileType, Asset) VALUES(?,?,?)", -1))
        {
            XmlNode_004a5200 kRoot;
            kDocument.FindRoot(&kRoot);
            XmlCursor_004a5200 kArt;
            if (kRoot.FirstChild(&kArt, g_szArtInfo_009432d8, 7))
            {
                do
                {
                    const char* szType = 0;
                    unsigned int uiType = 0;
                    const char* szAsset = 0;
                    unsigned int uiAsset = 0;
                    ReadText(kArt, g_szType_009432e0, 4, &szType, &uiType);
                    ReadText(kArt, g_szAsset_009432e8, 5, &szAsset, &uiAsset);
                    kInsert.Bind(1, szType, uiType, false);
                    kInsert.Bind(2, szTileType, uiTileType, false);
                    kInsert.Bind(3, szAsset, uiAsset, false);
                    kInsert.Execute();
                    kInsert.Reset();
                } while (kArt.NextSibling(&kArt, g_szArtInfo_009432f0, 7));
            }
        }
    }
    return false;
}
